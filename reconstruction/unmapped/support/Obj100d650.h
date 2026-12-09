// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x100cf10 (unmapped/support/Obj100cf10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj100d650, Target100d650, Function100d650, refCount: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

struct Target100d650
{
    std::uint8_t  unk00[0x20];  // 00
    // volatile: changed through interlocked intrinsics, which take volatile long*
    volatile long refCount;     // 20
};

class Obj100d650
{
public:
    void Function100d650(Target100d650* a_target);
};
