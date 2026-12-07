// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1282ba0 (reconstruction/unmapped/support/Obj1282ba0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj129e630, Unk00, Holder129e630, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder129e630
{
public:
    using Release = void (*)(void*);

    ~Holder129e630()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder129e630) == 0x10, "Holder129e630 size");

// Two holders; destroying the object releases the second, then the first. The defaulted
// virtual destructor stores no vftable before the members are destroyed.
class Obj129e630
{
public:
    Obj129e630();

    virtual void Unk00();                // 00
    virtual ~Obj129e630() = default;     // 01

    Holder129e630 first;         // 008
    std::uint8_t  unk018[0x68];  // 018
    Holder129e630 second;        // 080
    std::uint8_t  unk090[0x440]; // 090
};
static_assert(sizeof(Obj129e630) == 0x4D0, "Obj129e630 size");
