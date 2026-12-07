// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47c560 TESObjectREFR::Function47c560
// Adapted bodies: none
#include "TESObjectREFR_47c560.h"

// The stored value, never negative, raised to a floor for references that pass both base tests.
float TESObjectREFR::Function47c560()
{
    float value = 0.0f;
    const float* stored = extraList.Function16d980();
    if (stored) {
        value = *stored > 0.0f ? *stored : 0.0f;
    }
    if (Function2ffa40() && data.objectReference && !Function26e700(data.objectReference)) {
        return g_floor20a0f88 > value ? g_floor20a0f88 : value;
    }
    return value;
}
