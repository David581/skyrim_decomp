// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1396d90, Function1396d90, source, Source1396d90, Holder1396d90, Base1396d90, Item1396d90, data, release, Make1396d90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1396d90
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1396d90(Holder1396d90<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1396d90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1396d90
{
};

class Item1396d90 : public Base1396d90
{
};

static_assert(sizeof(Holder1396d90<Base1396d90>) == 0x10, "Holder1396d90 size");

// The member the holder is made from; only its address is used here.
struct Source1396d90
{
    std::uint64_t unk00;  // 00
};

Holder1396d90<Item1396d90> Make1396d90(const Source1396d90& a_source);

class Obj1396d90
{
public:
    Holder1396d90<Base1396d90> Function1396d90() const;

    std::uint64_t unk00;   // 00
    Source1396d90 source;  // 08
};
