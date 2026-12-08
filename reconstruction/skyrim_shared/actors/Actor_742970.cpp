// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x742970 Actor::Function742970
// Adapted bodies: none
#include "Actor_742970.h"

namespace
{
    constexpr std::uint32_t kInventoryWeight = 0x1F;
}

void Actor::Function742970(float& a_inventoryWeight, float& a_carryWeight)
{
    a_carryWeight = GetTotalCarryWeight_1405E1860();
    a_inventoryWeight = actorValueOwner.GetActorValue(kInventoryWeight);
}
