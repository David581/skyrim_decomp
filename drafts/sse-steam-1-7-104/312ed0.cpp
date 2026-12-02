// Near miss: 66.7% | control-flow
// Source exposure: mixed (sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x312ed0 TESWorldSpace::IsFormTypeChild
// Adapted bodies: none
#include "include/312ed0/TESWorldSpace_312ed0.h"

bool TESWorldSpace::IsFormTypeChild(std::uint8_t a_type)
{
    if (a_type == 0x3C) {
        return true;
    }
    return IsFormTypeWorldChild(a_type);
}
