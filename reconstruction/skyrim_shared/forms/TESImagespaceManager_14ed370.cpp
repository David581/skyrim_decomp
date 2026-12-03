// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x14ed370 TESImagespaceManager::TESImagespaceManager
// Adapted bodies: none
#include "TESImagespaceManager_14ed370.h"

TESImagespaceManager::TESImagespaceManager() :
    unk00(0),
    unk08(0),
    unk10(0),
    unk18(0),
    effects(159, 1),
    initEffects(false),
    unk40(-1),
    unk48(),
    unk50(),
    unk58(0),
    unk78(),
    refractionTint0(0),
    refractionTint1(0),
    currentBaseData(nullptr),
    overrideBaseData(nullptr),
    underwaterBaseData(nullptr),
    consoleBaseData(nullptr),
    data(),
    usesLDR(true),
    unk211(false),
    unk218(0)
{
    Function14ed620();
}
