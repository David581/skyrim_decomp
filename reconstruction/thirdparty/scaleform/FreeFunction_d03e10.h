// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Matrix2x4<float>::SetParlToRect: CRASHLOGGER_PDB(59818@2026.10.24)
// Matrix2x4f, Point2f: STANDIN GUESS(low)
// Functiond03c30: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Point2f {
    float x;
    float y;
};

class Matrix2x4f {
public:
    void SetParlToRect(void* a_context, float a_x0, float a_y0, float a_x1, float a_y1);  // compared: 0xd03e10
};

// Callee at 0xd03c30: builds the transform from three points (name unknown).
void Functiond03c30(Matrix2x4f* a_this, void* a_context, const Point2f* a_points);
