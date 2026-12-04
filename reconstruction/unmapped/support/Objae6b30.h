// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6b30, Builderae6b30, Functionae6b30, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Builderae6b30
{
public:
    explicit Builderae6b30(std::uint32_t a_flags);

    std::uint64_t result;       // 00
    std::uint8_t  unk08[0x20];  // 08
};

class Objae6b30
{
public:
    static std::uint64_t Functionae6b30();
};
