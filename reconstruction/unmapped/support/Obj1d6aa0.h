// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1d6aa0, Function1d6aa0, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// A table whose slot for a key is the key modulo the capacity.
class Obj1d6aa0
{
public:
    std::uint32_t Function1d6aa0(const std::uint32_t& a_key) const;

    std::uint64_t unk00;     // 00
    std::uint32_t capacity;  // 08
};
