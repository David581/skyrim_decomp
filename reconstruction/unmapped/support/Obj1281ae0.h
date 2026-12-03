// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1281ae0, Holder1281ae0, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1281ae0
{
public:
    using Release = void (*)(void*);

    ~Holder1281ae0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1281ae0
{
public:
    ~Obj1281ae0();

    std::uint64_t unk00;   // 00
    Holder1281ae0 holder;  // 08
};
static_assert(sizeof(Obj1281ae0) == 0x18, "Obj1281ae0 size");
