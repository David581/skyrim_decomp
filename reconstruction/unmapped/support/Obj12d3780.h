// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12d3780, Function12d3780, source, Source12d3780, Holder12d3780, Base12d3780, Item12d3780, data, release, Make12d3780: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12d3780
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12d3780(Holder12d3780<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12d3780()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12d3780
{
};

class Item12d3780 : public Base12d3780
{
};

static_assert(sizeof(Holder12d3780<Base12d3780>) == 0x10, "Holder12d3780 size");

// The member the holder is made from; only its address is used here.
struct Source12d3780
{
    std::uint64_t unk00;  // 00
};

Holder12d3780<Item12d3780> Make12d3780(const Source12d3780& a_source);

class Obj12d3780
{
public:
    Holder12d3780<Base12d3780> Function12d3780() const;

    std::uint64_t unk00;   // 00
    Source12d3780 source;  // 08
};
