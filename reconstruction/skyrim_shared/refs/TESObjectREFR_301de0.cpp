// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; extraList offset from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x301de0 TESObjectREFR::Function301de0
// CI hash: 0x301de0 ?Function301de0@TESObjectREFR@@QEAA_K_K@Z
// Adapted bodies: none
#include "TESObjectREFR_301de0.h"

// Calls Function169f30 on this object's extra-data list and returns a_value unchanged.
std::uint64_t TESObjectREFR::Function301de0(std::uint64_t a_value)
{
    extraList.Function169f30();
    return a_value;
}
