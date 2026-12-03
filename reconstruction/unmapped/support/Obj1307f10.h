// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1307f10, Function1307f10, Shared1307f10, Destroy, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object; the last release destroys it.
class Shared1307f10
{
public:
    virtual void Unk00();    // 00
    virtual void Destroy();  // 01

    std::uint32_t unk08;     // 08
    long          refCount;  // 0C
};

class Obj1307f10
{
public:
    void Function1307f10();

    std::uint64_t  unk00;   // 00
    Shared1307f10* shared;  // 08
};
