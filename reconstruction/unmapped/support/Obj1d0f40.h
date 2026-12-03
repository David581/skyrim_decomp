// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1d0f40, Function1d0f40, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

class Obj1d0f40
{
public:
    std::uint32_t Function1d0f40(std::uint32_t a_key) const;

    std::uint64_t unk00;  // 00
    std::uint32_t count;  // 08
};
