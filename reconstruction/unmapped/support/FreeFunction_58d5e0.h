// Source exposure: binary-analysis
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11d760 (unmapped/support/FreeFunction_11d760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// StaticArray58d5e0, gStaticArray58d5e0, Function58d5e0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct StaticArray58d5e0
{
    void* data;          // 0x00
    std::uint64_t unk08; // 0x08
    std::uint32_t size;  // 0x10

    void Deallocate();
};

extern StaticArray58d5e0 gStaticArray58d5e0;

void Function58d5e0();
