// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281ae0 (unmapped/support/Obj1281ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13af280, Holder13af280, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder13af280
{
public:
    using Release = void (*)(void*);

    ~Holder13af280()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj13af280
{
public:
    ~Obj13af280();

    std::uint64_t unk00;   // 00
    Holder13af280 holder;  // 08
};

static_assert(sizeof(Obj13af280) == 0x18, "Obj13af280 size");
