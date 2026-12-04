// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae5d60, Builderae5d60, Functionae5d60, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Builderae5d60
{
public:
    explicit Builderae5d60(std::uint32_t a_flags);

    std::uint64_t result;        // 00
    std::uint8_t  unk08[0x90];  // 08
};

class Objae5d60
{
public:
    static std::uint64_t Functionae5d60();
};
