// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281750 (unmapped/support/Obj1281750): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1336560, Holder1336560, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1336560
{
public:
    using Release = void (*)(void*);

    ~Holder1336560()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder1336560) == 0x10, "Holder1336560 size");

// Two holders; destroying the object releases the second, then the first.
class Obj1336560
{
public:
    ~Obj1336560();

    std::uint64_t unk00;        // 00
    Holder1336560 first;        // 08
    std::uint8_t  unk18[0x68];  // 18
    Holder1336560 second;       // 80
};

static_assert(sizeof(Obj1336560) == 0x90, "Obj1336560 size");
