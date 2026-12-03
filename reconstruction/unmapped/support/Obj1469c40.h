// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1469c40, Function1469c40, source, Source1469c40, Holder1469c40, Base1469c40, Item1469c40, data, release, Make1469c40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1469c40
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1469c40(Holder1469c40<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1469c40()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1469c40
{
};

class Item1469c40 : public Base1469c40
{
};

static_assert(sizeof(Holder1469c40<Base1469c40>) == 0x10, "Holder1469c40 size");

// The member the holder is made from; only its address is used here.
struct Source1469c40
{
    std::uint64_t unk00;  // 00
};

Holder1469c40<Item1469c40> Make1469c40(const Source1469c40& a_source);

class Obj1469c40
{
public:
    Holder1469c40<Base1469c40> Function1469c40() const;

    std::uint64_t unk00;   // 00
    Source1469c40 source;  // 08
};
