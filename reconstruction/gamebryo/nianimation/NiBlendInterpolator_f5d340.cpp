// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d340 NiBlendInterpolator::BlendEntry::IsEqual
// Cookbook: 0xf5d340 48
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiBlendInterpolator_f5d340.h"

bool NiBlendInterpolator::BlendEntry::IsEqual(BlendEntry& other)
{
    NiInterpolator* const mine = blendSource._ptr;
    NiInterpolator* const theirs = other.blendSource._ptr;
    if (mine) {
        if (!theirs || !mine->IsEqual(theirs)) {
            return false;
        }
    } else if (theirs) {
        return false;
    }

    if (blendWeight != other.blendWeight || normalizedWeight != other.normalizedWeight || rank != other.rank || easeTimer != other.easeTimer) {
        return false;
    }
    return true;
}
