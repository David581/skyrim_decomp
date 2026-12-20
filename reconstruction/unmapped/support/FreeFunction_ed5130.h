// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioned5130: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct AtomicInnered5130
{
    virtual void Slot0();  // 0x00
    virtual void Slot1();  // 0x08
    std::uint64_t unk08;   // 0x08
    // volatile: bitmask updated atomically via interlocked intrinsic
    volatile long flags;   // 0x10
};

struct AtomicOutered5130
{
    std::uint8_t unk00[48];    // 0x00
    AtomicInnered5130 inner;   // 0x30
};

struct AtomicHoldered5130
{
    std::uint8_t unk00[96];    // 0x00
    AtomicOutered5130* outer;  // 0x60
};

void Functioned5130(AtomicHoldered5130* holder);  // compared: 0xed5130
