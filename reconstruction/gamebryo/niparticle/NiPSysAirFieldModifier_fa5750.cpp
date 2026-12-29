// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xfa5750 NiPSysAirFieldModifier::NiPSysAirFieldModifier
// CI hash: 0xfa5750 ??0NiPSysAirFieldModifier@@QEAA@XZ
// Adapted bodies: NiPSysAirFieldModifier::NiPSysAirFieldModifier, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c60000_8_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysAirFieldModifier_fa5750.h"

// A wind against the X axis without friction, inherited velocity or spread.
NiPSysAirFieldModifier::NiPSysAirFieldModifier() :
    inheritRotation(false),
    componentOnly(false),
    enableSpread(false)
{
    SetDirection(-g_unitXPoint20ced48);
    airFriction = 0.0f;
    inheritVelocity = 0.0f;
    spread = 0.0f;
    lastFieldPosition = g_unsetPosition20cf488;
    lastUpdateTime = FLT_MAX;
}
