// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281ae0 (unmapped/support/Obj1281ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1299c30, Holder1299c30, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1299c30
{
public:
    using Release = void (*)(void*);

    ~Holder1299c30()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1299c30
{
public:
    ~Obj1299c30();

    std::uint64_t unk00;   // 00
    Holder1299c30 holder;  // 08
};

static_assert(sizeof(Obj1299c30) == 0x18, "Obj1299c30 size");
