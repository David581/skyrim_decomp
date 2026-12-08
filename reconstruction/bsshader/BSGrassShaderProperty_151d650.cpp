// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x151d650 BSGrassShaderProperty::CopyMembers
// Adapted bodies: none
#include "BSGrassShaderProperty_151d650.h"

void BSGrassShaderProperty::CopyMembers(BSGrassShaderProperty* a_dst)
{
    BSLightingShaderProperty::CopyLightingMembers(a_dst);
    a_dst->value180 = value180;
    a_dst->value184 = value184;
}
