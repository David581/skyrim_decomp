// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12958d0, Function12958d0, source, Source12958d0, Holder12958d0, Base12958d0, Item12958d0, data, release, Make12958d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12958d0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12958d0(Holder12958d0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12958d0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12958d0
{
};

class Item12958d0 : public Base12958d0
{
};

static_assert(sizeof(Holder12958d0<Base12958d0>) == 0x10, "Holder12958d0 size");

// The member the holder is made from; only its address is used here.
struct Source12958d0
{
    std::uint64_t unk00;  // 00
};

Holder12958d0<Item12958d0> Make12958d0(const Source12958d0& a_source);

class Obj12958d0
{
public:
    Holder12958d0<Base12958d0> Function12958d0() const;

    std::uint64_t unk00;   // 00
    Source12958d0 source;  // 08
};
