// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x310470 TESWorldSpace::FindNearest310470
// Adapted bodies: none
#include "TESWorldSpace_310470.h"

TESObjectREFR* TESWorldSpace::FindNearest310470(const NiPoint3& position, bool wantFirst, bool wantSecond, bool option)
{
    NearestSearch310470 search(position, option);
    Function313520(search);
    if (wantSecond) {
        TESObjectREFR* nearest = search.secondFound;
        if (wantFirst && search.secondDistance > search.firstDistance) {
            nearest = search.firstFound;
        }
        return nearest;
    }
    return search.firstFound;
}
