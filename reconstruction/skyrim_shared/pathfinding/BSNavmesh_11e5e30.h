// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmesh_11e5e30: GUESS(low) STANDIN; the view of the included header's BSNavmesh that this function needs
// Function11e5e30, Point11e5e30, Point11e5e30::Point11e5e30, Function11facd0, x, y, start, end, v0, v1, a_x, a_y, a_triIndex, a_edgeIndex, a_from, a_to, a_start, a_end: GUESS(low)
#pragma once


#include "skyrim_shared/pathfinding/BSNavmesh_11df7f0.h"

struct Point11e5e30
{
    Point11e5e30(float a_x, float a_y) :
        x(a_x),
        y(a_y)
    {}

    float x;  // 00
    float y;  // 04
};

bool Function11facd0(const Point11e5e30* a_start, const Point11e5e30* a_end, const Point11e5e30* a_from, const Point11e5e30* a_to);  // callee at 0x11facd0

class BSNavmesh_11e5e30 : public BSNavmesh
{
public:
    bool Function11e5e30(std::uint16_t a_triIndex, std::int32_t a_edgeIndex, const Point11e5e30* a_from, const Point11e5e30* a_to) const;
};
