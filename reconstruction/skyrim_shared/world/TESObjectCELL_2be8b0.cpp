// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2be8b0 TESObjectCELL::Function2be8b0
// CI hash: 0x2be8b0 ?Function2be8b0@TESObjectCELL@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "TESObjectCELL_2be8b0.h"

// Whether a reference is on this cell's lock list, and if so lets the reference list's walk
// record the lookup for it.
bool TESObjectCELL::Function2be8b0(TESObjectREFR* a_member)
{
    bool result = IsOnLockList2be800(a_member);
    if (result) {
        NiPointer<TESObjectREFR> found;
        if (g_finder31df208->Function4daf00(this, &found)) {
            if (found._ptr != nullptr) {
                LookupVisitor   visitor{this, a_member, &found, &result};
                LookupVisitor*  visitorPtr = &visitor;
                unk90.Function2cec80(&visitorPtr);
            }
        }
    }
    return result;
}
