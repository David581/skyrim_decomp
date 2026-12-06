// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x759540 PlayerCharacter::GetCrimeGoldThirdValue759540
// Adapted bodies: none
#include "PlayerCharacter_759540.h"

std::uint32_t PlayerCharacter::GetCrimeGoldThirdValue759540(const TESFaction* creditor) const
{
    std::uint32_t result = 0;
    if (creditor) {
        CrimeGold759540 gold;
        gold.unk08 = 0;
        crimeGoldMap.Lookup(creditor, gold);
        result = gold.unk08;
    }
    return result;
}
