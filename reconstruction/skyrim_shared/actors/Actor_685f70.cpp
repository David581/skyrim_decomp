// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x685f70 Actor::GetTotalCarryWeight_1405E1860
// Adapted bodies: none
#include "Actor_685f70.h"

namespace
{
    constexpr std::uint32_t kCarryWeight = 0x20;
    constexpr std::uint32_t kModCarryWeight = 10;
}

float Actor::GetTotalCarryWeight_1405E1860()
{
    float weight = actorValueOwner.GetActorValue(kCarryWeight);
    BGSEntryPoint::HandleEntryPoint(kModCarryWeight, this, &weight);
    return weight;
}
