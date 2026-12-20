// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1124950: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct CounterOwner1124950
{
    std::uint8_t unk00[16];  // 0x00
    void* child;             // 0x10
    std::uint8_t unk18[16];  // 0x18
    // volatile: target is accessed through an interlocked atomic operation
    volatile long* counter;  // 0x28
};

void Helper1124950(void* child, int flag);  // rva: 0xc03c60

void Function1124950(CounterOwner1124950* owner);  // compared: 0x1124950
