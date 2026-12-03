// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11d760 (unmapped/support/FreeFunction_11d760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// StaticArray764310, gStaticArray764310, Function764310: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct StaticArray764310
{
    void* data;          // 0x00
    std::uint64_t unk08; // 0x08
    std::uint32_t size;  // 0x10

    void Deallocate();
};

extern StaticArray764310 gStaticArray764310;

void Function764310();
