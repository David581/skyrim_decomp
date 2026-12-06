// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1282ba0 (reconstruction/unmapped/support/Obj1282ba0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj12d2100, Unk00, Holder12d2100, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder12d2100
{
public:
    using Release = void (*)(void*);

    ~Holder12d2100()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder12d2100) == 0x10, "Holder12d2100 size");

// Two holders; destroying the object releases the second, then the first. The defaulted
// virtual destructor stores no vftable before the members are destroyed.
class Obj12d2100
{
public:
    Obj12d2100();

    virtual void Unk00();                // 00
    virtual ~Obj12d2100() = default;     // 01

    Holder12d2100 first;         // 008
    std::uint8_t  unk018[0x68];  // 018
    Holder12d2100 second;        // 080
    std::uint8_t  unk090[0x440]; // 090
};
static_assert(sizeof(Obj12d2100) == 0x4D0, "Obj12d2100 size");
