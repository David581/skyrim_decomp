// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x759680 PlayerCharacter::GetWitnessedStolenValue759680
// Adapted bodies: none
#include "PlayerCharacter_759680.h"

std::int32_t PlayerCharacter::GetWitnessedStolenValue759680(const TESFaction* robbed) const
{
    if (robbed) {
        StolenItemValueStruct value;
        value.witnessed = 0;
        stolenItemValueMap.Lookup(robbed, value);
        return value.witnessed;
    }
    return 0;
}
