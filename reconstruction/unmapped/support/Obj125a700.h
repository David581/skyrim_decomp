// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125a700, Function125a700, source, Source125a700, Holder125a700, Base125a700, Item125a700, data, release, Make125a700: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder125a700
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder125a700(Holder125a700<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder125a700()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base125a700
{
};

class Item125a700 : public Base125a700
{
};
static_assert(sizeof(Holder125a700<Base125a700>) == 0x10, "Holder125a700 size");

// The member the holder is made from; only its address is used here.
struct Source125a700
{
    std::uint64_t unk00;  // 00
};

Holder125a700<Item125a700> Make125a700(const Source125a700& a_source);

class Obj125a700
{
public:
    Holder125a700<Base125a700> Function125a700() const;

    std::uint64_t unk00;   // 00
    Source125a700 source;  // 08
};
