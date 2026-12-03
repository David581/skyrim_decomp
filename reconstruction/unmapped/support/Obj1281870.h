// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281750 (unmapped/support/Obj1281750): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1281870, Holder1281870, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1281870
{
public:
    using Release = void (*)(void*);

    ~Holder1281870()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1281870) == 0x10, "Holder1281870 size");

// Two holders; destroying the object releases the second, then the first.
class Obj1281870
{
public:
    ~Obj1281870();

    std::uint64_t unk00;        // 00
    Holder1281870 first;        // 08
    std::uint8_t  unk18[0x68];  // 18
    Holder1281870 second;       // 80
};

static_assert(sizeof(Obj1281870) == 0x90, "Obj1281870 size");
