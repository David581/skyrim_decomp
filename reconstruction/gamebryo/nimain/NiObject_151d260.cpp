// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing; the shared scope header named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x151d260 BSLightingShaderProperty::CreateShared
// Adapted bodies: none
#include "NiObject_151d260.h"

void BSLightingShaderProperty::CreateShared()
{
    AutoMemContext context(0x3d);
    new BSLightingShaderProperty();
}
