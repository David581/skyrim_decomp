// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x818ea0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x818ea0 CombatGroup::FillTargetArray
// Adapted bodies: none
#include "CombatGroup_818ea0.h"

void CombatGroup::FillTargetArray(HandleArray* outArray) const
{
    outArray->Resize(targetCount);
    for (std::uint32_t i = 0; i < targetCount; ++i)
    {
        outArray->data[i] = targets[i].handle;
    }
}
