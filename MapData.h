#ifndef MAPDATA_H
#define MAPDATA_H

#include "Board.h"
#include <QString>

struct MapData {
    QString mapName;
    QString description;
    Board board;
};

#endif
