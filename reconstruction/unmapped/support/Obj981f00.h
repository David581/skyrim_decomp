// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x981e10 (unmapped/support/Obj981e10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj981f00, Ref981f00, Function981f00, refCount, ref: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

// A reference-counted object that is deleted with its last reference.
class Ref981f00
{
public:
    virtual ~Ref981f00();

    std::uint8_t  unk08[0x18];  // 08
    // volatile: changed through interlocked intrinsics, which take volatile long*
    volatile long refCount;     // 20
};

class Obj981f00
{
public:
    void Function981f00();

    std::uint64_t unk00;  // 00
    Ref981f00*    ref;    // 08
};
