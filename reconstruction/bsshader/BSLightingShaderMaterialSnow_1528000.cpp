// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1528000 BSLightingShaderMaterialSnow::Create
// CI hash: 0x1528000 ?Create@BSLightingShaderMaterialSnow@@UEAAPEAVBSShaderMaterial@@XZ
// Adapted bodies: none
#include "BSLightingShaderMaterialSnow_1528000.h"

// Makes another material of the same kind.
BSShaderMaterial* BSLightingShaderMaterialSnow::Create()
{
    return new BSLightingShaderMaterialSnow();
}
