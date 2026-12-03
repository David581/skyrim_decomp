// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1469ca0, Function1469ca0, source, Source1469ca0, Holder1469ca0, Base1469ca0, Item1469ca0, data, release, Make1469ca0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1469ca0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1469ca0(Holder1469ca0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1469ca0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1469ca0
{
};

class Item1469ca0 : public Base1469ca0
{
};

static_assert(sizeof(Holder1469ca0<Base1469ca0>) == 0x10, "Holder1469ca0 size");

// The member the holder is made from; only its address is used here.
struct Source1469ca0
{
    std::uint64_t unk00;  // 00
};

Holder1469ca0<Item1469ca0> Make1469ca0(const Source1469ca0& a_source);

class Obj1469ca0
{
public:
    Holder1469ca0<Base1469ca0> Function1469ca0() const;

    std::uint64_t unk00;   // 00
    Source1469ca0 source;  // 08
};
