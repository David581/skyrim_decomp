// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionfc8a90: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct RefCountedSlot
{
    virtual void Slot0();    // 0x00
    virtual void Release();  // 0x08
    // volatile: target is accessed through an interlocked atomic operation
    volatile long refCount;  // 0x08
};

struct RefCountedHandle
{
    RefCountedSlot* ptr;  // 0x00
};

void Functionfc8a90(RefCountedHandle* handle);  // compared: 0xfc8a90
