// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x759270 PlayerCharacter::GetViolentCrimeGold759270
// Adapted bodies: none
#include "PlayerCharacter_759270.h"

std::uint32_t PlayerCharacter::GetViolentCrimeGold759270(const TESFaction* creditor) const
{
    std::uint32_t result = 0;
    if (creditor) {
        CrimeGold759270 gold;
        gold.violent = 0;
        crimeGoldMap.Lookup(creditor, gold);
        result = gold.violent;
    }
    return result;
}
