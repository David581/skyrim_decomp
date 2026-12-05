// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1004240 BSLagBoneController::CreateObject
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "BSLagBoneController_1004240.h"

NiObject* BSLagBoneController::CreateObject()
{
    AutoMemContext context(0x3f);
    return new BSLagBoneController;
}
