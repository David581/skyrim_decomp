// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1282ba0 (reconstruction/unmapped/support/Obj1282ba0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj1338580, Unk00, Holder1338580, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1338580
{
public:
    using Release = void (*)(void*);

    ~Holder1338580()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder1338580) == 0x10, "Holder1338580 size");

// Two holders; destroying the object releases the second, then the first. The defaulted
// virtual destructor stores no vftable before the members are destroyed.
class Obj1338580
{
public:
    Obj1338580();

    virtual void Unk00();                // 00
    virtual ~Obj1338580() = default;     // 01

    Holder1338580 first;         // 008
    std::uint8_t  unk018[0x68];  // 018
    Holder1338580 second;        // 080
    std::uint8_t  unk090[0x440]; // 090
};
static_assert(sizeof(Obj1338580) == 0x4D0, "Obj1338580 size");
