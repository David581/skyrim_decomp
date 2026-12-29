// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c08a0 SpectatorPackage::SpectatorPackage
// CI hash: 0x7c08a0 ??0SpectatorPackage@@QEAA@XZ
// Adapted bodies: SpectatorPackage::SpectatorPackage from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_o2.cpp:118
#include "SpectatorPackage_7c08a0.h"

// Makes a package for an actor who watches a fight, with room for the threats he sees.
SpectatorPackage::SpectatorPackage() :
    eventCenter(g_zeroPoint331c458),
    threatInfoList(32),
    debugGeometry(nullptr)
{
    SetProcedureType(kSpectatorProcedure);
    lastPathRequestTime = 0;
    conversationTimer = 0.0f;
    eventRadius = 0.0f;
    completed = false;
    procedure = kSpectatorPackageType;
}
