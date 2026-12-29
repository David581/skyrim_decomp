// Source exposure: mixed (community declarations; the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation; the map and its lookup come from the merged PlayerCharacter_759680.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7595e0 PlayerCharacter_7595e0::GetStolenItemValueNoCrime
// CI hash: 0x7595e0 ?GetStolenItemValueNoCrime@PlayerCharacter_7595e0@@QEBAHPEBVTESFaction@@@Z
// Adapted bodies: PlayerCharacter_7595e0::GetStolenItemValueNoCrime, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_4_o2.cpp:1073 (CC0-1.0)
#include "PlayerCharacter_7595e0.h"

// Value of the goods stolen from the faction without a witness, zero when none is recorded.
std::int32_t PlayerCharacter_7595e0::GetStolenItemValueNoCrime(const TESFaction* a_faction) const
{
    std::int32_t result = 0;
    if (a_faction) {
        StolenItemValueStruct value;
        value.unwitnessed = 0;
        stolenItemValueMap.Lookup(a_faction, value);
        result = value.unwitnessed;
    }
    return result;
}
