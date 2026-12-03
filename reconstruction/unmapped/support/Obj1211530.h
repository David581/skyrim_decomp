// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1211530, Function1211530, Shared1211530, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Shared1211530
{
public:
    virtual ~Shared1211530();  // 00

    long refCount;  // 08
};

class Obj1211530
{
public:
    void Function1211530();

    std::uint64_t unk00;   // 00
    Shared1211530* shared;  // 08
};
