// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources seen only by the similarity scan, through TESObjectREFR_2eeec0.h; the pinned image listing).
// Code origin: adapted from the merged GetBoundMin of 0x2eeec0 (skyrim_shared/refs/TESObjectREFR_2eeec0), and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2eefc0 TESObjectREFR_2eefc0::GetBoundMax
// CI hash: 0x2eefc0 ?GetBoundMax@TESObjectREFR_2eefc0@@QEBA?AUNiPoint3@@XZ
// Adapted bodies: TESObjectREFR_2eefc0::GetBoundMax, from skyrim_shared/refs/TESObjectREFR_2eeec0.cpp
#include "TESObjectREFR_2eefc0.h"

// The corner is built in the shared point, not in a local one.
// Returns the maximum corner of the bound record of the loaded 3D, or that of the base object when there is no such record.
NiPoint3 TESObjectREFR_2eefc0::GetBoundMax() const
{
    const NiAVObject* node = GetBoundNode();
    if (node) {
        const BSBound* bound = static_cast<const BSBound*>(node->GetExtraDataByName(g_boundName));
        if (bound) {
            g_boundMax31df358 = bound->center;
            g_boundMax31df358 += bound->extents;
            return g_boundMax31df358;
        }
    }
    return baseObject->GetBoundMaximum();
}
