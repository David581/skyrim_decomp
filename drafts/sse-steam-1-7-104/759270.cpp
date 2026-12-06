// Near miss: 51.7% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x759270 PlayerCharacter::GetViolentCrimeGold759270
// Adapted bodies: none
#include "include/759270/PlayerCharacter_759270.h"

std::uint32_t PlayerCharacter::GetViolentCrimeGold759270(const TESFaction* creditor) const
{
    return GetCrimeGold(creditor).violent;
}
