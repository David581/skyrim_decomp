// Near miss: 51.7% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x759540 PlayerCharacter::GetCrimeGoldThirdValue759540
// Adapted bodies: none
#include "include/759540/PlayerCharacter_759540.h"

std::uint32_t PlayerCharacter::GetCrimeGoldThirdValue759540(const TESFaction* creditor) const
{
    return GetCrimeGold(creditor).thirdValue;
}
