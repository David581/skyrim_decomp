// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281ae0 (unmapped/support/Obj1281ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ac530, Holder12ac530, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder12ac530
{
public:
    using Release = void (*)(void*);

    ~Holder12ac530()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj12ac530
{
public:
    ~Obj12ac530();

    std::uint64_t unk00;   // 00
    Holder12ac530 holder;  // 08
};

static_assert(sizeof(Obj12ac530) == 0x18, "Obj12ac530 size");
