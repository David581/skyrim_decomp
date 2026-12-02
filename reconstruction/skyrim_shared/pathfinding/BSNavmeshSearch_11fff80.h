// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshSearch: EXE_RTTI
// BSNavmeshSearch::Function11fff80, pad00, goalNavmesh, goalTriangle, NavmeshLocation, NavmeshLocation::pad00, navmesh, triangle: GUESS(low)
#pragma once

#include <cstdint>

struct NavmeshLocation
{
    std::uint8_t  pad00[0x8];
    void*         navmesh;   // 08
    std::uint16_t triangle;  // 10
};

class BSNavmeshSearch
{
public:
    bool Function11fff80(const NavmeshLocation* a_location) const;  // compared: 0x11fff80

    std::uint8_t  pad00[0x180];
    void*         goalNavmesh;   // 180
    std::uint16_t goalTriangle;  // 188
};
