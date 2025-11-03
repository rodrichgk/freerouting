#ifndef INT_OCTAGON_H
#define INT_OCTAGON_H

#include "RegularTileShape.h"

class IntOctagon : public RegularTileShape {
public:
    const int leftX;
    const int rightX;
    const int bottomY;
    const int topY;
    const int lowerLeftDiagonalX;
    const int upperRightDiagonalX;
    const int upperLeftDiagonalX;
    const int lowerRightDiagonalX;

    IntOctagon(int p_lx, int p_ly, int p_rx, int p_uy, int p_ulx, int p_lrx, int p_llx, int p_urx);

    static const IntOctagon EMPTY;
};

#endif // INT_OCTAGON_H
