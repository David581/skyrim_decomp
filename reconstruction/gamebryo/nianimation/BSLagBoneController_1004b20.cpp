// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1004b20 BSLagBoneController::CreateStreamObject
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "BSLagBoneController_1004b20.h"

NiObject* BSLagBoneController::CreateStreamObject()
{
    AutoMemContext context(0x3f);
    return new BSLagBoneController;
}
