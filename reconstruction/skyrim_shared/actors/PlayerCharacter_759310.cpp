// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x759310 PlayerCharacter::GetNonViolentCrimeGold759310
// Adapted bodies: none
#include "PlayerCharacter_759310.h"

std::uint32_t PlayerCharacter::GetNonViolentCrimeGold759310(const TESFaction* creditor) const
{
    if (creditor) {
        CrimeGold759310 gold;
        gold.nonViolent = 0;
        crimeGoldMap.Lookup(creditor, gold);
        return gold.nonViolent;
    }
    return 0;
}
