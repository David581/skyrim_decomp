// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources seen only by the similarity scan, through TESObjectREFR_2eeec0.h; the pinned image listing).
// Code origin: adapted from the merged GetBoundMin of 0x2eeec0 (skyrim_shared/refs/TESObjectREFR_2eeec0), and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ef0c0 TESObjectREFR_2ef0c0::GetNodeBoundMax
// CI hash: 0x2ef0c0 ?GetNodeBoundMax@TESObjectREFR_2ef0c0@@SA?AUNiPoint3@@PEBVNiAVObject@@@Z
// Adapted bodies: TESObjectREFR_2ef0c0::GetNodeBoundMax, from skyrim_shared/refs/TESObjectREFR_2eeec0.cpp
#include "TESObjectREFR_2ef0c0.h"

// The corner is built in the shared point, not in a local one.
// Returns the maximum corner of the object's bound record, or the shared empty point when there is none.
NiPoint3 TESObjectREFR_2ef0c0::GetNodeBoundMax(const NiAVObject* a_object)
{
    if (a_object) {
        const BSBound* bound = static_cast<const BSBound*>(a_object->GetExtraDataByName(g_boundName));
        if (bound) {
            g_boundMax31df358 = bound->center;
            g_boundMax31df358 += bound->extents;
            return g_boundMax31df358;
        }
    }
    return g_emptyPoint;
}
