// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1485c90, Function1485c90, source, Source1485c90, Holder1485c90, Base1485c90, Item1485c90, data, release, Make1485c90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1485c90
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1485c90(Holder1485c90<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1485c90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1485c90
{
};

class Item1485c90 : public Base1485c90
{
};

static_assert(sizeof(Holder1485c90<Base1485c90>) == 0x10, "Holder1485c90 size");

// The member the holder is made from; only its address is used here.
struct Source1485c90
{
    std::uint64_t unk00;  // 00
};

Holder1485c90<Item1485c90> Make1485c90(const Source1485c90& a_source);

class Obj1485c90
{
public:
    Holder1485c90<Base1485c90> Function1485c90() const;

    std::uint64_t unk00;   // 00
    Source1485c90 source;  // 08
};
