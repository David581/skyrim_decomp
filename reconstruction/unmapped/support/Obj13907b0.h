// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307f10 (unmapped/support/Obj1307f10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13907b0, Function13907b0, Shared13907b0, Destroy, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object; the last release destroys it.
class Shared13907b0
{
public:
    virtual void Unk00();    // 00
    virtual void Destroy();  // 01

    std::uint32_t unk08;     // 08
    long          refCount;  // 0C
};

class Obj13907b0
{
public:
    void Function13907b0();

    std::uint64_t  unk00;   // 00
    Shared13907b0* shared;  // 08
};
