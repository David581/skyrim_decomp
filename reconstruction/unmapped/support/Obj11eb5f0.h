// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11eb5c0 (unmapped/support/Obj11eb5c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11eb5f0, Function11eb5f0, data, cursor, size: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reader over a block of bytes.
class Obj11eb5f0
{
public:
    bool Function11eb5f0(std::uint8_t* a_out);

    std::uint64_t       unk00;   // 00
    const std::uint8_t* data;    // 08
    const std::uint8_t* cursor;  // 10
    std::uint32_t       size;    // 18
};
