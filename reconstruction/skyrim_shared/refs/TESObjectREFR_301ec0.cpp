// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x301ec0 TESObjectREFR::Function301ec0
// Adapted bodies: none
#include "TESObjectREFR_301ec0.h"

void TESObjectREFR::Function301ec0()
{
    NiAVObject* root = Get3D2();
    if (!root) {
        return;
    }
    NiNode* node = root->AsNode();
    if (!node) {
        return;
    }
    NiAVObject* line = node->GetObjectByName(BSFixedString(kSpawnContainerLineName));
    if (line) {
        node->DetachChild2(line);
    }
}
