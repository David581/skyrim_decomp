// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x155c300 BSFogProperty::BSFogProperty
// Adapted bodies: none
#include "BSFogProperty_155c300.h"

BSFogProperty::BSFogProperty()
{
    unk78 = 0;
    unk80 = 0.0f;
    nearDistance = 163840.0f - depth * 135987.203125f;
    farDistance = 163840.0f;
    sub60.q0 = 0;
    sub60.q1 = 0;
    power = 1.0f;
    clamp = 1.0f;
}
