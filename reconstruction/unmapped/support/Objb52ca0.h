// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb52ca0, Builderb52ca0, Functionb52ca0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Builderb52ca0
{
public:
    explicit Builderb52ca0(std::uint32_t a_flags);

    std::uint64_t result;              // 00
    std::uint8_t  unk08[0x40];  // 08
};

class Objb52ca0
{
public:
    static std::uint64_t Functionb52ca0();
};
