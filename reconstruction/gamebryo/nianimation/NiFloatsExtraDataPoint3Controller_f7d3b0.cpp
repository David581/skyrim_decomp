// Source exposure: mixed (community headers, the executable's RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7d3b0 NiFloatsExtraDataPoint3Controller::CreateBlendInterpolator
// Adapted bodies: none
#include "NiFloatsExtraDataPoint3Controller_f7d3b0.h"

NiBlendInterpolator* NiFloatsExtraDataPoint3Controller::CreateBlendInterpolator(std::uint16_t, bool managed, bool, float weightLimit, std::uint8_t capacity) const
{
    return new NiBlendPoint3Interpolator(managed, weightLimit, capacity);
}
