// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2f3f0, Builderb2f3f0, Functionb2f3f0, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Builderb2f3f0
{
public:
    explicit Builderb2f3f0(std::uint32_t a_flags);

    std::uint64_t result;              // 00
    std::uint8_t  unk08[0x30];  // 08
};

class Objb2f3f0
{
public:
    static std::uint64_t Functionb2f3f0();
};
