// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x152afd0 ImageSpaceShaderParam::ClearConstantGroup
// Adapted bodies: none
#include "ImageSpaceShaderParam_152afd0.h"

void ImageSpaceShaderParam::ClearConstantGroup()
{
    if (vertexConstantGroup)
    {
        delete[] vertexConstantGroup;
        vertexConstantGroup = nullptr;
        vertexConstantGroupSize = 0;
    }
    if (pixelConstantGroup)
    {
        delete[] pixelConstantGroup;
        pixelConstantGroup = nullptr;
        pixelConstantGroupSize = 0;
    }
}
