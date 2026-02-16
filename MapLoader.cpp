#include "MapLoader.h"
#include <QFile>
#include <QTextStream>
#include <QFileInfo>
#include <QRegularExpression>

static bool parseCellSegment(const QString& seg, Cell& outCell)
{
    QString s = seg.trimmed();
    if (s.isEmpty()) {
        outCell.tileId.clear();
        outCell.type = -1;
        return true;
    }

    static const QRegularExpression re(R"(^([A-Za-z]\d{2})\s*:\s*(-?\d+)$)");
    auto m = re.match(s);
    if (!m.hasMatch()) {
        outCell.tileId.clear();
        outCell.type = -1;
        return false;
    }

    outCell.tileId = m.captured(1).toUpper();
    outCell.type   = m.captured(2).toInt();
    return true;
}

bool MapLoader::loadFromFile(const QString& filePath, MapData& out, QString& errorMessage)
{
    errorMessage.clear();
    out = MapData{};

    QFile f(filePath);
    if (!f.open(QIODevice::ReadOnly | QIODevice::Text)) {
        errorMessage = "Cannot open map file:\n" + filePath;
        return false;
    }

    QTextStream in(&f);
    QList<QList<Cell>> parsedRows;
    int maxCols = 0;

    while (!in.atEnd()) {
        QString line = in.readLine();
        if (!line.contains('|') || !line.contains(':'))
            continue;

        QStringList parts = line.split('|', Qt::KeepEmptyParts);
        if (!parts.isEmpty() && parts.first().trimmed().isEmpty()) parts.removeFirst();
        if (!parts.isEmpty() && parts.last().trimmed().isEmpty()) parts.removeLast();

        if (parts.isEmpty()) continue;

        QList<Cell> rowCells;
        for (const QString& seg : parts) {
            Cell c;
            parseCellSegment(seg, c);
            rowCells.push_back(c);
        }

        maxCols = qMax(maxCols, rowCells.size());
        parsedRows.push_back(rowCells);
    }

    if (parsedRows.isEmpty()) {
        errorMessage = "No map data found.";
        return false;
    }

    Board board;
    board.rows = parsedRows.size();
    board.cols = maxCols;
    board.grid.assign(board.rows, std::vector<Cell>(board.cols));

    for (int r = 0; r < board.rows; ++r) {
        for (int c = 0; c < parsedRows[r].size(); ++c) {
            board.grid[r][c] = parsedRows[r][c];
        }
    }

    out.mapName = QFileInfo(filePath).baseName();
    out.board = board;
    return true;
}
