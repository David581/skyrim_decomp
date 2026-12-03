// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1469dc0, Function1469dc0, source, Source1469dc0, Holder1469dc0, Base1469dc0, Item1469dc0, data, release, Make1469dc0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1469dc0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1469dc0(Holder1469dc0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1469dc0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1469dc0
{
};

class Item1469dc0 : public Base1469dc0
{
};

static_assert(sizeof(Holder1469dc0<Base1469dc0>) == 0x10, "Holder1469dc0 size");

// The member the holder is made from; only its address is used here.
struct Source1469dc0
{
    std::uint64_t unk00;  // 00
};

Holder1469dc0<Item1469dc0> Make1469dc0(const Source1469dc0& a_source);

class Obj1469dc0
{
public:
    Holder1469dc0<Base1469dc0> Function1469dc0() const;

    std::uint64_t unk00;   // 00
    Source1469dc0 source;  // 08
};
