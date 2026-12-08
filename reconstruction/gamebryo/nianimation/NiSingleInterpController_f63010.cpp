// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names; FNV sibling headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations, sibling symbol-file names and one sibling member name only
// Adapted bodies: none
// 0xf63010 NiSingleInterpController::GetInterpolator
#include "NiSingleInterpController_f63010.h"

NiInterpolator* NiSingleInterpController::GetInterpolator(std::uint16_t) const
{
    return interpolator;
}
