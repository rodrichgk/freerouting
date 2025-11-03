#include "geometry/planar/IntOctagon.h"
#include "geometry/planar/Limits.h"

const IntOctagon IntOctagon::EMPTY = IntOctagon(Limits::CRIT_INT, Limits::CRIT_INT, -Limits::CRIT_INT, -Limits::CRIT_INT, Limits::CRIT_INT, -Limits::CRIT_INT, Limits::CRIT_INT, -Limits::CRIT_INT);

IntOctagon::IntOctagon(int p_lx, int p_ly, int p_rx, int p_uy, int p_ulx, int p_lrx, int p_llx, int p_urx)
    : leftX(p_lx), bottomY(p_ly), rightX(p_rx), topY(p_uy), upperLeftDiagonalX(p_ulx), lowerRightDiagonalX(p_lrx), lowerLeftDiagonalX(p_llx), upperRightDiagonalX(p_urx) {}
