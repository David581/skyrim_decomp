// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling symbol names through MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x499ac0 (reconstruction/skyrim/ai/TESPackage_499ac0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d2410 DestructibleObjectStage_1d2410::CreateReplacementModel
// CI hash: 0x1d2410 ?CreateReplacementModel@DestructibleObjectStage_1d2410@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x499ac0 (reconstruction/skyrim/ai/TESPackage_499ac0.cpp)
#include "DestructibleObjectStage_1d2410.h"

// Gives the stage an empty replacement model when it has none yet.
void DestructibleObjectStage_1d2410::CreateReplacementModel()
{
    if (!replacementModel) {
        replacementModel = new TESModelTextureSwap();
    }
}
