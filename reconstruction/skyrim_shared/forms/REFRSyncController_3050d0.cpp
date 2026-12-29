// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0xfa25c0 (reconstruction/gamebryo/niparticle/NiPSysUpdateCtlr_fa25c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3050d0 TESObjectREFRSync::REFRSyncController::CreateClone
// CI hash: 0x3050d0 ?CreateClone@REFRSyncController@TESObjectREFRSync@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the compared body, from its twin 0xfa25c0 (reconstruction/gamebryo/niparticle/NiPSysUpdateCtlr_fa25c0.cpp)
#include "REFRSyncController_3050d0.h"

// Makes a new controller and copies this one's members into it.
NiObject* TESObjectREFRSync::REFRSyncController::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kCloneContext);
    REFRSyncController* const clone = new REFRSyncController();
    CopyMembers(clone, a_cloning);
    return clone;
}
