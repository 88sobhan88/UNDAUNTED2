#include "rectboard.h"
#include "MapLoader.h"
#include <QMessageBox>
#include <QVBoxLayout>

RectBoard::RectBoard(const QString& mapFile, QWidget *parent)
    : QMainWindow(parent)
{
    central = new QWidget(this);


    QVBoxLayout *mainLayout = new QVBoxLayout(central);
    mainLayout->setAlignment(Qt::AlignCenter);

    grid = new QGridLayout();
    grid->setSpacing(0);
    grid->setContentsMargins(0, 0, 0, 0);

    mainLayout->addLayout(grid);
    setCentralWidget(central);

    MapData data;
    QString error;
    if (!MapLoader::loadFromFile(mapFile, data, error)) {
        QMessageBox::critical(this, "Map Load Error", error);
        return;
    }

    renderBoard(data);
    setWindowTitle("Board - " + data.mapName);
    showMaximized();
}

RectBoard::~RectBoard() {}

QString RectBoard::cellBackgroundForType(int type) const
{
    switch (type) {
    case 0: return "#C8E6C9";
    case 1: return "#FFE082";
    case 2: return "#FFCDD2";
    default: return "transparent";
    }
}

void RectBoard::renderBoard(const MapData& data)
{
    const Board& board = data.board;

    const int cellW = 100;
    const int cellH = 60;
    const int halfShift = cellW / 2;

    for (int r = 0; r < board.rows; ++r) {
        int cols = (r % 2 == 1) ? board.cols - 1 : board.cols;

        QHBoxLayout* rowLayout = new QHBoxLayout();
        rowLayout->setSpacing(0);
        rowLayout->setContentsMargins(0, 0, 0, 0);

        if (r % 2 == 1) {
            rowLayout->addSpacerItem(
                new QSpacerItem(halfShift, 1, QSizePolicy::Fixed, QSizePolicy::Minimum)
                );
        }

        for (int c = 0; c < cols; ++c) {
            const Cell& cell = board.grid[r][c];

            QString text = (cell.tileId.isEmpty() || cell.type == -1)
                               ? " "
                               : cell.tileId + ":" + QString::number(cell.type);

            QLabel* lbl = new QLabel(text, this);
            lbl->setAlignment(Qt::AlignCenter);
            lbl->setFixedSize(cellW, cellH);
            lbl->setStyleSheet(
                "QLabel { "
                "border: 1px solid #333; "
                "background-color: " + cellBackgroundForType(cell.type) + "; "
                                                     "font-weight: bold; "
                                                     "font-family: Consolas, monospace; "
                                                     "font-size: 12px; "
                                                     "margin:0px; padding:0px; "
                                                     "}"
                );

            rowLayout->addWidget(lbl);
        }

        grid->addLayout(rowLayout, r, 0);
    }
}

