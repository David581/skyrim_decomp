// Source exposure: mixed (CrashLogger PDB names; Fallout 4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4f09e0 BSNavmeshSearchMaxCostFilters::AcceptsStep
// Adapted bodies: none
#include "BSNavmeshSearchMaxCostFilters_4f09e0.h"

bool BSNavmeshSearchMaxCostFilters::AcceptsStep(const NavmeshSearchStep4f09e0& step, const float& stepCost)
{
    if (!BSNavmeshSearchFilters::AcceptsStep(step, stepCost)) {
        return false;
    }
    if (step.costSoFar + stepCost >= maxCost) {
        return false;
    }
    return true;
}
