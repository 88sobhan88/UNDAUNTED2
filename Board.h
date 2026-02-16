#ifndef BOARD_H
#define BOARD_H

#include "Cell.h"
#include <vector>

struct Board {
    int rows = 0;
    int cols = 0;
    std::vector<std::vector<Cell>> grid;
};

#endif
