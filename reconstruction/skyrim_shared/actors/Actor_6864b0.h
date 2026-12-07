// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, PlayerCharacter: EXE_RTTI
// Actor::SetAngryWithPlayerFlag, Actor::stateFlagWord, Actor::head00, PlayerCharacter::UpdateFactionsA, PlayerCharacter::singleton, TestBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;

    void UpdateFactionsA(bool a_flag);
};

class Actor
{
public:
    // Sets or clears bit 11 of the flag word; the player's factions are refreshed first when the bit changes.
    void SetAngryWithPlayerFlag(bool a_set);

    std::uint8_t  head00[0x204];
    std::uint32_t stateFlagWord;
};
static_assert(offsetof(Actor, stateFlagWord) == 0x204, "flag word offset");
