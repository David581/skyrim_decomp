// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::Function675bc0, Character::baseObject, pad00: GUESS(low)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstdint>

class TESNPC
{
public:
    std::int32_t IsFemale();
};

class Character
{
public:
    std::int32_t Function675bc0();  // compared: 0x675bc0

    std::uint8_t pad00[0x40];
    TESNPC*      baseObject;  // 40
};
