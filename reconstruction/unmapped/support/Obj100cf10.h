// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj100cf10, Target100cf10, Function100cf10, refCount: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

struct Target100cf10
{
    std::uint8_t  unk00[0x20];  // 00
    volatile long refCount;     // 20
};

class Obj100cf10
{
public:
    void Function100cf10(Target100cf10* a_target);
};
