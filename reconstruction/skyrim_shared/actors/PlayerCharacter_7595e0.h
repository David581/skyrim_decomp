// Source exposure: mixed (community declarations; the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation; the map and its lookup come from the merged PlayerCharacter_759680.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PlayerCharacter_7595e0::GetStolenItemValueNoCrime, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_4_o2.cpp:1073 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_4_o2.cpp:1073
// GetStolenItemValueNoCrime: GUESS(medium); the name the sibling body has in its PlayerCharacter
// PlayerCharacter_7595e0, a_faction: GUESS(low); a view of the merged PlayerCharacter, which does not declare this member
#pragma once

#include "PlayerCharacter_759680.h"

class PlayerCharacter_7595e0 : public PlayerCharacter
{
public:
    std::int32_t GetStolenItemValueNoCrime(const TESFaction* a_faction) const;
};
