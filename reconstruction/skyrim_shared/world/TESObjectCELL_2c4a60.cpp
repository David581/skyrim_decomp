// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c4a60 TESObjectCELL::Function2c4a60
// Adapted bodies: none
#include "TESObjectCELL_2c4a60.h"

// True only for an empty cell with no land flags set, the travel flag in its expected state, no name,
// none of four extra data types and the water height at or above the image's limit.
bool TESObjectCELL::Function2c4a60()
{
    if (references.ReferenceCount() != 0) {
        return false;
    }
    if (cellLand && (cellLand->landFlags & 0x7) != 0) {
        return false;
    }
    const std::uint16_t flags = cellFlags;
    const std::uint16_t travel = flags & kCanTravelFromHere;
    const bool interior = (flags & kIsInteriorCell) != 0;
    bool travelMismatch = travel != 0;
    if (interior) {
        travelMismatch = travel == 0;
    }
    if (travelMismatch) {
        return false;
    }
    if (!interior && worldSpace && worldSpace->Function30dba0()) {
        return false;
    }
    if (IsInteriorCell()) {
        if ((formFlags & kNoWaitFlag) != 0) {
            return false;
        }
    } else if (worldSpace && worldSpace->Function30dbf0()) {
        return false;
    }
    if ((cellFlags & (kIsInteriorCell | kHasWater)) == (kIsInteriorCell | kHasWater)) {
        return false;
    }
    if (GetFullNameLength() != 0) {
        return false;
    }
    if (extraList.GetByType(kExtra08) || extraList.GetByType(kExtra56) ||
        extraList.GetByType(kExtra03) || extraList.GetByType(kExtra07)) {
        return false;
    }
    if (waterHeight < g_float182481c) {
        return false;
    }
    return true;
}
