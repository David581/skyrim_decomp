// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x738050 BSPlayerDistanceCheckController::BSPlayerDistanceCheckController
// Adapted bodies: none
#include "BSPlayerDistanceCheckController_738050.h"

BSPlayerDistanceCheckController::BSPlayerDistanceCheckController()
{
    fCheckDistance[0] = -1.0f;
    fCheckDistance[1] = -1.0f;
    flags |= kPlayerDistanceActive;
    fLastDistance = -1.0f;
    pfnCallback = nullptr;
}
