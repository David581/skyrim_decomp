// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d6aa0 (unmapped/support/Obj1d6aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj2d4780, Function2d4780, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// A table whose slot for a key is the key modulo the capacity.
class Obj2d4780
{
public:
    std::uint32_t Function2d4780(const std::uint32_t& a_key) const;

    std::uint64_t unk00;     // 00
    std::uint32_t capacity;  // 08
};
