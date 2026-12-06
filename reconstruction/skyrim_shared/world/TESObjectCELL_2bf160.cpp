// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bf160 TESObjectCELL::StoreWaterHeight
// CI hash: 0x2bf160 ?StoreWaterHeight@TESObjectCELL@@QEAAXM@Z
// Adapted bodies: none
#include "TESObjectCELL_2bf160.h"

// Guess: an exterior cell whose water height equals its world's default keeps no height of its own.
void TESObjectCELL::StoreWaterHeight(float newLevel)
{
    if (!(cellFlags & kInteriorBit) && worldSpace) {
        if (WaterHeightsMatch(worldSpace->GetDefaultWaterHeight(), newLevel)) {
            waterHeight = kNoOwnWaterHeight;
            return;
        }
    }
    waterHeight = newLevel;
}
