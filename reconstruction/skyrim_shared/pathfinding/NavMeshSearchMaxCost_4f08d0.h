// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchMaxCost, BSNavmeshSearch: EXE_RTTI
// NavMeshSearchMaxCost::Function4f08d0, BSNavmeshSearch::Function11fff80, pad00, enabled, NavmeshLocation: GUESS(low)
#pragma once

#include <cstdint>

struct NavmeshLocation;

class BSNavmeshSearch
{
public:
    bool Function11fff80(const NavmeshLocation* a_location) const;
};

class NavMeshSearchMaxCost : public BSNavmeshSearch
{
public:
    bool Function4f08d0(const NavmeshLocation* a_location) const;  // compared: 0x4f08d0

    std::uint8_t pad00[0x1CC];
    bool         enabled;  // 1CC
};
