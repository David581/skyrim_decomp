// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, Actor: EXE_RTTI
// Actor::HeadingStep673820, PlayerCharacter::Function74c480, PlayerCharacter::unkPrefix, PlayerCharacter::headingOffset, kFullTurn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
public:
    float HeadingStep673820(bool a_flag);
};

class PlayerCharacter : public Actor
{
public:
    // Base heading plus a stored offset, wrapped into the range of one full turn.
    float Function74c480();

    std::uint8_t unkPrefix[0x930];
    float        headingOffset;
};
static_assert(offsetof(PlayerCharacter, headingOffset) == 0x930, "headingOffset position");
