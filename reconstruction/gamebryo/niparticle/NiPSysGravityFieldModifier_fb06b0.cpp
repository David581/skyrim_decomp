// Source exposure: mixed (community declarations, pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb06b0 NiPSysGravityFieldModifier::NiPSysGravityFieldModifier
// Adapted bodies: none
#include "NiPSysGravityFieldModifier_fb06b0.h"

NiPSysGravityFieldModifier::NiPSysGravityFieldModifier(void* firstArg, void* secondArg, void* thirdArg, float strengthArg, bool flagArg, float rangeArg, const NiPoint3& startDirection) :
    NiPSysFieldModifier(firstArg, secondArg, thirdArg, strengthArg, flagArg, rangeArg)
{
    SetDirection(startDirection);
}
