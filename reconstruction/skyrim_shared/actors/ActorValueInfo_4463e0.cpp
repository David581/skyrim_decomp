// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling symbol names through MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x499ac0 (reconstruction/skyrim/ai/TESPackage_499ac0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4463e0 ActorValueInfo_4463e0::sub_1403E42D0
// CI hash: 0x4463e0 ?sub_1403E42D0@ActorValueInfo_4463e0@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x499ac0 (reconstruction/skyrim/ai/TESPackage_499ac0.cpp)
#include "ActorValueInfo_4463e0.h"

// Gives the skill the root of its perk tree when it has none yet.
void ActorValueInfo_4463e0::sub_1403E42D0()
{
    if (!perkTree) {
        perkTree = new BGSSkillPerkTreeNode(0, reinterpret_cast<ActorValueInfo*>(this));
    }
}
