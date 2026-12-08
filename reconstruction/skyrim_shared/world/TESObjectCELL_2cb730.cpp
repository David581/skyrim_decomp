// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cb730 TESObjectCELL::Function2cb730
// Adapted bodies: none
#include "TESObjectCELL_2cb730.h"

NiPoint3 TESObjectCELL::Function2cb730() const
{
    NiPoint3 result = niPointZero;
    extraList.Function1742a0(result);
    return result;
}
