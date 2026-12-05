// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9d550 NiPSysGravityModifier::NiPSysGravityModifier
// Adapted bodies: none
#include "NiPSysGravityModifier_f9d550.h"
NiPSysGravityModifier::NiPSysGravityModifier() :
    gravityObject(nullptr),
    gravityAxis(g_unitAxis20ced48),
    decay(0.0f),
    strength(1.0f),
    forceType(0),
    turbulence(0.0f),
    turbulenceScale(1.0f),
    worldAligned(false)
{
}
