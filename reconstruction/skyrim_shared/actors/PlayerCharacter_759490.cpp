// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x759490 PlayerCharacter::GetCrimeGoldFourthValue759490
// Adapted bodies: none
#include "PlayerCharacter_759490.h"

std::uint32_t PlayerCharacter::GetCrimeGoldFourthValue759490(const TESFaction* creditor) const
{
    if (creditor) {
        CrimeGold759490 gold;
        gold.unk0C = 0;
        crimeGoldMap.Lookup(creditor, gold);
        return gold.unk0C;
    }
    return 0;
}
