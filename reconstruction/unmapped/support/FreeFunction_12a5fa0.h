// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function12a5fa0: GUESS(low)
#pragma once

#include <cstdint>
struct DetachableTarget12a5fa0
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Destroy(bool freeMemory) = 0;  // 0x20
};

struct CallableBox12a5fa0
{
    std::uint8_t unk00[56];           // 0x00
    DetachableTarget12a5fa0* target;  // 0x38
};

std::int64_t Function12a5fa0(void* unusedA, void* unusedB, CallableBox12a5fa0* box);  // compared: 0x12a5fa0
