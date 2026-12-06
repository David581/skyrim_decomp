// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x393410 BGSMovementType::InitializeData
// Adapted bodies: none
#include "BGSMovementType_393410.h"

void BGSMovementType::InitializeData()
{
    movement.kindName = BSFixedString(nullptr);
    movement.directionSpeeds[0] = { 100.0f, 500.0f };
    movement.directionSpeeds[1] = { 100.0f, 500.0f };
    movement.directionSpeeds[2] = { 100.0f, 500.0f };
    movement.directionSpeeds[3] = { 100.0f, 500.0f };
    movement.turnRates[0] = 3.14159265f;
    movement.turnRates[1] = 3.14159265f;
    movement.turnRates[2] = 3.14159265f;
}
