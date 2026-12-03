// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj19cf20, Function19cf20, refCount: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

class Obj19cf20
{
public:
    void Function19cf20();

    std::uint8_t  unk00[0x30];  // 00
    volatile long refCount;     // 30
};
