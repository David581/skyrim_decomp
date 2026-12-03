// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11d760 (unmapped/support/FreeFunction_11d760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// StaticArray987590, gStaticArray987590, Function987590: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct StaticArray987590
{
    void* data;          // 0x00
    std::uint64_t unk08; // 0x08
    std::uint32_t size;  // 0x10

    void Deallocate();
};

extern StaticArray987590 gStaticArray987590;

void Function987590();
