// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11fff80 (skyrim_shared/pathfinding/BSNavmeshSearch_11fff80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NavmeshLocation, NavmeshLocation::pad00: GUESS(low)
// Function88b750, Owner88b750: GUESS(low) STANDIN
// pad00, goalNavmesh, goalTriangle: GUESS(low) STANDIN
#pragma once
#include "BSNavmeshSearch_11fff80.h"

class Owner88b750
{
public:
    bool Function88b750(const NavmeshLocation* a_location) const;

    std::uint8_t  pad00[0x1e8];
    void*         goalNavmesh;   // 1E8
    std::uint16_t goalTriangle;  // 1F0
};

