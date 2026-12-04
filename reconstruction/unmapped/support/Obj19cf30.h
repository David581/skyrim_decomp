// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19cf20 (unmapped/support/Obj19cf20): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj19cf30, Function19cf30, refCount: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

class Obj19cf30
{
public:
    void Function19cf30();

    std::uint8_t  unk00[0x30];  // 00
    volatile long refCount;     // 30
};
