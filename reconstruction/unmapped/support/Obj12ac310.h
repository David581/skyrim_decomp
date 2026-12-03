// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281750 (unmapped/support/Obj1281750): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ac310, Holder12ac310, first, second, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder12ac310
{
public:
    using Release = void (*)(void*);

    ~Holder12ac310()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

static_assert(sizeof(Holder12ac310) == 0x10, "Holder12ac310 size");

// Two holders; destroying the object releases the second, then the first.
class Obj12ac310
{
public:
    ~Obj12ac310();

    std::uint64_t unk00;        // 00
    Holder12ac310 first;        // 08
    std::uint8_t  unk18[0x68];  // 18
    Holder12ac310 second;       // 80
};

static_assert(sizeof(Obj12ac310) == 0x90, "Obj12ac310 size");
