// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11fda30, Function11fda30, Shared11fda30, refCount, shared: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A reference-counted object with a virtual destructor.
class Shared11fda30
{
public:
    virtual ~Shared11fda30();  // 00

    long refCount;  // 08
};

class Obj11fda30
{
public:
    void Function11fda30();

    std::uint64_t unk00;   // 00
    Shared11fda30* shared;  // 08
};
