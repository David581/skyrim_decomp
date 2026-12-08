// Source exposure: mixed (community declarations, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155adb0 BSWaterShaderMaterial::Create
// Adapted bodies: none
#include "BSWaterShaderMaterial_155adb0.h"

BSShaderMaterial* BSWaterShaderMaterial::Create()
{
    return new BSWaterShaderMaterial;
}
