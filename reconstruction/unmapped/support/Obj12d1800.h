// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281750 (unmapped/support/Obj1281750): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12d1800, Holder12d1800, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder12d1800
{
public:
    using Release = void (*)(void*);

    ~Holder12d1800()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder12d1800) == 0x10, "Holder12d1800 size");

// Two holders; destroying the object releases the second, then the first.
class Obj12d1800
{
public:
    ~Obj12d1800();

    std::uint64_t unk00;        // 00
    Holder12d1800 first;        // 08
    std::uint8_t  unk18[0x68];  // 18
    Holder12d1800 second;       // 80
};

static_assert(sizeof(Obj12d1800) == 0x90, "Obj12d1800 size");
