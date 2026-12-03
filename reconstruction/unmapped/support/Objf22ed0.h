// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objf22ed0, Functionf22ed0, Sharedf22ed0, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Sharedf22ed0
{
public:
    virtual ~Sharedf22ed0();  // 00

    long refCount;  // 08
};

class Objf22ed0
{
public:
    void Functionf22ed0();

    std::uint64_t unk00;   // 00
    Sharedf22ed0* shared;  // 08
};
