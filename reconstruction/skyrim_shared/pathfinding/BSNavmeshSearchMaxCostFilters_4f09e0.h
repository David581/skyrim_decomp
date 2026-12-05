// Source exposure: mixed (CrashLogger PDB names; Fallout 4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshSearchMaxCostFilters, BSNavmeshSearchFilters, INavmeshSearchFilterSet: EXE_RTTI
// maxCost (for MaxCostFilter.fMaxCost): SYMBOLS(fo4-pdb)
// AcceptsStep (the slot after the destructor), NavmeshSearchStep4f09e0, costSoFar, unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

// The search state a filter set is asked about; only its running cost is used here.
struct NavmeshSearchStep4f09e0
{
    // 00
    std::uint8_t unk00[0x50];
    // 50
    float costSoFar;
};

struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();
    virtual bool AcceptsStep(const NavmeshSearchStep4f09e0& step, const float& stepCost) = 0;
};

struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    bool AcceptsStep(const NavmeshSearchStep4f09e0& step, const float& stepCost) override;

    // 08
    std::uint8_t unk08[0x1B8];
};

struct BSNavmeshSearchMaxCostFilters : BSNavmeshSearchFilters
{
    // The base filters must pass and the step must keep the total cost under the limit.
    bool AcceptsStep(const NavmeshSearchStep4f09e0& step, const float& stepCost) override;  // compared: 0x4f09e0

    // 1C0
    float maxCost;
};
static_assert(0x1C8 == sizeof(BSNavmeshSearchMaxCostFilters), "max-cost filters add one float to the base set");
