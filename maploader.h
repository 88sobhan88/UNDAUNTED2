#ifndef MAPLOADER_H
#define MAPLOADER_H

#include "MapData.h"
#include <QString>

class MapLoader {
public:
    static bool loadFromFile(const QString& filePath, MapData& out, QString& errorMessage);
};

#endif
