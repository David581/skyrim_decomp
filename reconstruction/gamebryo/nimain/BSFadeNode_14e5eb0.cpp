// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// 0x14e5eb0 BSFadeNode::InitRuntimeData (CrashLogger PDB: BSFadeNode::ctor_impl)
// ctor_impl (the PDB's name for this function): CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "BSFadeNode_14e5eb0.h"

// Puts a newly built fade node into its starting state: no fade kind, open
// distance limits, fully shown (or fully faded out when the global switch says
// so), cleared counters and the starting level and state.
void BSFadeNode::InitRuntimeData() noexcept
{
    fadeKind = 0;
    unk128 = FLT_MAX;
    unk12C = FLT_MAX;
    if (startFadedOut20d663c) {
        currentFade = 0.0f;
    } else {
        currentFade = 1.0f;
    }
    ResetFadeState();
    fadeState = 2;
    unk134 = 0;
    unk138 = 0;
    unk144 = 0;
    unk148 = 0;
    unk13C = 0;
    flags02Bit0 = 0;
    flags02Bit1 = 1;
    flags02Bit2 = 0;
    flags02Bit4 = 0;
    unk14C = 1.0f;
    currentLevel = 3;
    previousLevel = 0xF;
    unk140 = 1.0f;
    unk154 = 1;
}
