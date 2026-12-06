// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2fd4f0 TESObjectREFR::PopulateGraphNodesToTarget
// Adapted bodies: none
#include "TESObjectREFR_2fd4f0.h"

// The reference's own 3D is the one graph node it adds.
bool TESObjectREFR::PopulateGraphNodesToTarget(BSScrapArray<NiAVObject*>& nodes)
{
    NiAVObject* root = Get3D2();
    if (root) {
        nodes.push_back(root);
        return true;
    }
    return false;
}
