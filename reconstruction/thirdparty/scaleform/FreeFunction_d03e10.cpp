// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd03e10 Matrix2x4f::SetParlToRect(void*, float, float, float, float)
// Adapted bodies: none
#include "FreeFunction_d03e10.h"

// Maps the rectangle corners onto three parallelogram points and forwards them.
void Matrix2x4f::SetParlToRect(void* a_context, float a_x0, float a_y0, float a_x1, float a_y1)
{
    const Point2f points[3] = { { a_x0, a_y0 }, { a_x1, a_y0 }, { a_x1, a_y1 } };
    Functiond03c30(this, a_context, points);
}
