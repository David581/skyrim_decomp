// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj981e10, Ref981e10, Function981e10, refCount, ref: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

// A reference-counted object that is deleted with its last reference.
class Ref981e10
{
public:
    virtual ~Ref981e10();

    std::uint8_t  unk08[0x18];  // 08
    volatile long refCount;     // 20
};

class Obj981e10
{
public:
    void Function981e10();

    std::uint64_t unk00;  // 00
    Ref981e10*    ref;    // 08
};
