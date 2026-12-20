// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function12fc360: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct ClaimableObject
{
    virtual void Slot0() = 0;      // 0x00
    virtual void Slot1() = 0;      // 0x08
    virtual void Slot2() = 0;      // 0x10
    virtual void Slot3() = 0;      // 0x18
    virtual void OnClaimed() = 0;  // 0x20
    // volatile: target is accessed through an interlocked atomic operation
    volatile __int64 owner;        // 0x08 (object body after vptr)
    std::uint8_t unk10;            // 0x10
    // volatile: target is accessed through an interlocked atomic operation
    volatile char notified;        // 0x11
};

void Function12fc360(ClaimableObject* obj, __int64 newOwner);  // compared: 0x12fc360
