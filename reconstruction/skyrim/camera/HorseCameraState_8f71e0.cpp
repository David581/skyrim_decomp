// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (fast floating point: the comparisons of floats carry no test for unordered values)
// 0x8f71e0 HorseCameraState::HandleLookInput
// CI hash: 0x8f71e0 ?HandleLookInput@HorseCameraState@@QEAAXAEBUNiPoint2@@@Z
// Adapted bodies: HorseCameraState::HandleLookInput, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:186 (CC0-1.0)
#include "HorseCameraState_8f71e0.h"

// Turns the look input into camera rotation; without a controller the pitch follows the rider's own; it stays within limits, and looking down moves the camera back.
void HorseCameraState::HandleLookInput(const NiPoint2& a_input)
{
    NiPointer<Actor> target;
    if (camera->GetCameraTarget(target)) {
        if (g_playerControls31a5698->Function7ae0e0()) {
            freeRotation.x += g_playerControls31a5698->Function7ae130();
            freeRotation.y -= g_playerControls31a5698->Function7ae110();
        } else {
            NiPoint2 input = a_input;
            input *= g_lookScale20ba588;
            freeRotation += input * g_lookSensitivity327560c;
            freeRotation.y = -target->GetRotationX();
        }
        const float maxPitch = kRadiansPerDegree * g_maxPitchDegrees20ba3c0;
        if (freeRotation.y > maxPitch) {
            freeRotation.y = maxPitch;
        } else if (freeRotation.y < -kHalfPi) {
            freeRotation.y = -kHalfPi;
        }
        if (freeRotation.y < 0.0f) {
            pitchZoomOffset = freeRotation.y * -0.63661975f * g_pitchZoomOffsetMax20ba690;
        }
    }
}
