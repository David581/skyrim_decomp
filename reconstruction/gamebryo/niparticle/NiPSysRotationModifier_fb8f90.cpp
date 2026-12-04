// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb8f90 NiPSysRotationModifier::NiPSysRotationModifier
// Adapted bodies: none
#include "NiPSysRotationModifier_fb8f90.h"

NiPSysRotationModifier::NiPSysRotationModifier()
{
    speed = 0.0f;
    speedVariation = 0.0f;
    angle = 0.0f;
    angleVariation = 0.0f;
    axis.x = kAxisDefaultfb8f90.x;
    axis.y = kAxisDefaultfb8f90.y;
    axis.z = kAxisDefaultfb8f90.z;
    flagA = true;
    flagB = false;
}
