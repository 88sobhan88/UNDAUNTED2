#ifndef RECTBOARD_H
#define RECTBOARD_H

#include <QMainWindow>
#include <QGridLayout>
#include <QLabel>
#include "MapData.h"

class RectBoard : public QMainWindow
{
    Q_OBJECT

public:
    explicit RectBoard(const QString& mapFile, QWidget *parent = nullptr);
    ~RectBoard();

private:
    QWidget *central;
    QGridLayout *grid;

    void renderBoard(const MapData& data);
    QString cellBackgroundForType(int type) const;
};

#endif
