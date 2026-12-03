// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9ed940, Function9ed940, Shared9ed940, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Shared9ed940
{
public:
    virtual ~Shared9ed940();  // 00

    long refCount;  // 08
};

class Obj9ed940
{
public:
    void Function9ed940();

    std::uint64_t unk00;   // 00
    Shared9ed940* shared;  // 08
};
