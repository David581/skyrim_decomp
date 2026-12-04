// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae5b90, Builderae5b90, Functionae5b90, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Builderae5b90
{
public:
    explicit Builderae5b90(std::uint32_t a_flags);

    std::uint64_t result;        // 00
    std::uint8_t  unk08[0x120];  // 08
};

class Objae5b90
{
public:
    static std::uint64_t Functionae5b90();
};
