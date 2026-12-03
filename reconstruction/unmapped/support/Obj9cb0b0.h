// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9cb0b0, Function9cb0b0, Shared9cb0b0, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Shared9cb0b0
{
public:
    virtual ~Shared9cb0b0();  // 00

    long refCount;  // 08
};

class Obj9cb0b0
{
public:
    void Function9cb0b0();

    std::uint64_t unk00;   // 00
    Shared9cb0b0* shared;  // 08
};
