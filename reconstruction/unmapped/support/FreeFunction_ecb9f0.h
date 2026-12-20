// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionecb9f0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct AtomicTargetecb9f0
{
    virtual void Slot0() = 0;  // 0x00
    virtual void Slot1() = 0;  // 0x08
    std::uint64_t unk08;       // 0x08
    // volatile: bitmask updated atomically via interlocked intrinsic
    volatile long flags;       // 0x10
};

struct AtomicHolderecb9f0
{
    std::uint8_t unk00[32];        // 0x00
    AtomicTargetecb9f0* target;    // 0x20
};

void Functionecb9f0(AtomicHolderecb9f0* holder);  // compared: 0xecb9f0
