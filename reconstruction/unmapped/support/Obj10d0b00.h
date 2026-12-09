// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae5b90 (unmapped/support/Objae5b90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj10d0b00, Builder10d0b00, Function10d0b00, result: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Builder10d0b00
{
public:
    explicit Builder10d0b00(std::uint32_t a_flags);

    std::uint64_t result;        // 00
    std::uint8_t  unk08[0x120];  // 08
};

class Obj10d0b00
{
public:
    static std::uint64_t Function10d0b00();
};
