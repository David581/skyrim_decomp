// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9c2a50, Function9c2a50, Shared9c2a50, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Shared9c2a50
{
public:
    virtual ~Shared9c2a50();  // 00

    long refCount;  // 08
};

class Obj9c2a50
{
public:
    void Function9c2a50();

    std::uint64_t unk00;   // 00
    Shared9c2a50* shared;  // 08
};
