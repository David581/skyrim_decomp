// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1230280, Function1230280, Shared1230280, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Shared1230280
{
public:
    virtual ~Shared1230280();  // 00

    long refCount;  // 08
};

class Obj1230280
{
public:
    void Function1230280();

    std::uint64_t unk00;   // 00
    Shared1230280* shared;  // 08
};
