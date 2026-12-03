// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4dff90 PathingCell::PathingCell
// CI hash: 0x4dff90 ??0PathingCell@@QEAA@PEBUPathingCellPoint@@@Z
// Adapted bodies: none
#include "PathingCell_4dff90.h"

// Constructs the cell from a two-value point: the base clears its first word (at 08),
// then the point's two values are copied into the fields at 10 and 14.
PathingCell::PathingCell(const PathingCellPoint* a_point)
    : PathingCellBase()
{
    x = a_point->x;
    y = a_point->y;
}
