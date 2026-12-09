// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xb52ca0 (unmapped/support/Objb52ca0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbfbc10, Builderbfbc10, Functionbfbc10, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Builderbfbc10
{
public:
    explicit Builderbfbc10(std::uint32_t a_flags);

    std::uint64_t result;              // 00
    std::uint8_t  unk08[0x40];  // 08
};

class Objbfbc10
{
public:
    static std::uint64_t Functionbfbc10();
};
