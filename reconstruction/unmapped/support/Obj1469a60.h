// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1469a60, Function1469a60, source, Source1469a60, Holder1469a60, Base1469a60, Item1469a60, data, release, Make1469a60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1469a60
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1469a60(Holder1469a60<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1469a60()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1469a60
{
};

class Item1469a60 : public Base1469a60
{
};

static_assert(sizeof(Holder1469a60<Base1469a60>) == 0x10, "Holder1469a60 size");

// The member the holder is made from; only its address is used here.
struct Source1469a60
{
    std::uint64_t unk00;  // 00
};

Holder1469a60<Item1469a60> Make1469a60(const Source1469a60& a_source);

class Obj1469a60
{
public:
    Holder1469a60<Base1469a60> Function1469a60() const;

    std::uint64_t unk00;   // 00
    Source1469a60 source;  // 08
};
