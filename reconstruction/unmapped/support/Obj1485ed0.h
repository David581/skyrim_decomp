// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1485ed0, Function1485ed0, source, Source1485ed0, Holder1485ed0, Base1485ed0, Item1485ed0, data, release, Make1485ed0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1485ed0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1485ed0(Holder1485ed0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1485ed0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1485ed0
{
};

class Item1485ed0 : public Base1485ed0
{
};

static_assert(sizeof(Holder1485ed0<Base1485ed0>) == 0x10, "Holder1485ed0 size");

// The member the holder is made from; only its address is used here.
struct Source1485ed0
{
    std::uint64_t unk00;  // 00
};

Holder1485ed0<Item1485ed0> Make1485ed0(const Source1485ed0& a_source);

class Obj1485ed0
{
public:
    Holder1485ed0<Base1485ed0> Function1485ed0() const;

    std::uint64_t unk00;   // 00
    Source1485ed0 source;  // 08
};
