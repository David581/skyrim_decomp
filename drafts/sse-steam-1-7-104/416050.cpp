// Near miss: 93.47% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
// 0x416050 Sky::Function416050
#include "include/416050/Sky_416050.h"

// Fast floating point (cookbook rules 48 and 77): only under it do the range tests below keep
// the shipped operand order of their compares.

void Sky::Function416050()
{
    if (lightingTransition > 0.0f) {
        float nearFrom = 0.0f;
        float nearTo = 0.0f;
        float farFrom = 0.0f;
        float farTo = 0.0f;
        float powerFrom = 0.0f;
        float powerTo = 0.0f;
        float clampFrom = 0.0f;
        float clampTo = 0.0f;
        Function416e30(GetPreviousRoomLightingTemplate(), nearFrom, farFrom, powerFrom, clampFrom);
        Function416e30(GetCurrentRoomLightingTemplate(), nearTo, farTo, powerTo, clampTo);
        fogNear = (nearTo - nearFrom) * lightingTransition + nearFrom;
        fogFar = (farTo - farFrom) * lightingTransition + farFrom;
        fogPower = (powerTo - powerFrom) * lightingTransition + powerFrom;
        fogClamp = (clampTo - clampFrom) * lightingTransition + clampFrom;
        return;
    }

    BGSLightingTemplate* current = GetCurrentRoomLightingTemplate();
    BGSLightingTemplate* previous = GetPreviousRoomLightingTemplate();
    const BGSLightingTemplate* lighting = current ? current : previous;
    float farDistance = lighting->Function2958a0();
    float nearDistance = lighting->Function295880();
    if (farDistance <= 0.0f || farDistance > 163840.0f) {
        farDistance = 163840.0f;
    }
    if (nearDistance <= 0.0f || nearDistance > farDistance) {
        // the shipped ratio is one float step above 0.17f
        nearDistance = farDistance * 0.170000017f;
    }
    fogNear = nearDistance;
    fogFar = farDistance;
    fogPower = lighting->Function2958c0();
    fogClamp = lighting->Function2958e0();
}
