// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11eb6b0 (unmapped/support/Obj11eb6b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11eb6e0, Function11eb6e0, data, cursor, size: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reader over a block of bytes.
class Obj11eb6e0
{
public:
    bool Function11eb6e0(std::uint32_t* a_out);

    std::uint64_t       unk00;   // 00
    const std::uint8_t* data;    // 08
    const std::uint8_t* cursor;  // 10
    std::uint32_t       size;    // 18
};
