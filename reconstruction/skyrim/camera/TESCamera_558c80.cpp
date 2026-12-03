// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x558c80 TESCamera::TESCamera
// Adapted bodies: none
#include "TESCamera_558c80.h"

TESCamera::TESCamera() :
    rotationInput(g_zeroPoint2),
    translationInput(g_zeroPoint3),
    zoomInput(0.0f),
    cameraRoot(nullptr),
    currentState(nullptr),
    enabled(true)
{
}
