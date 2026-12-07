// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf69370 NiFloatExtraDataController::CreateBlendInterpolator
// Adapted bodies: none
#include "NiFloatExtraDataController_f69370.h"

NiBlendInterpolator* NiFloatExtraDataController::CreateBlendInterpolator(std::uint16_t, bool managedByOwner, bool, float minWeight, std::uint8_t slotCount) const
{
    return new NiBlendFloatInterpolator(managedByOwner, minWeight, slotCount);
}
