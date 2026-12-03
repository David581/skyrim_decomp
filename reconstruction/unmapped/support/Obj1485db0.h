// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1485db0, Function1485db0, source, Source1485db0, Holder1485db0, Base1485db0, Item1485db0, data, release, Make1485db0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1485db0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1485db0(Holder1485db0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1485db0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1485db0
{
};

class Item1485db0 : public Base1485db0
{
};

static_assert(sizeof(Holder1485db0<Base1485db0>) == 0x10, "Holder1485db0 size");

// The member the holder is made from; only its address is used here.
struct Source1485db0
{
    std::uint64_t unk00;  // 00
};

Holder1485db0<Item1485db0> Make1485db0(const Source1485db0& a_source);

class Obj1485db0
{
public:
    Holder1485db0<Base1485db0> Function1485db0() const;

    std::uint64_t unk00;   // 00
    Source1485db0 source;  // 08
};
