// Source exposure: mixed (pinned image and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original implementation based on the pinned game build.
// BSGraphics::Utility::CopyNiColorAToFloat, CopyNiColorAToFloat: CRASHLOGGER_PDB(59818@2026.10.24); a free function, the PDB spelling is not a qualified member
#pragma once

#include <cstdint>
#include <cstddef>

struct NiColorA
{
    float r;  // 0
    float g;  // 4
    float b;  // 8
    float a;  // C
};

void CopyNiColorAToFloat(float* a_destination, const NiColorA* a_source);
