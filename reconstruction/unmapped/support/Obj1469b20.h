// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1469b20, Function1469b20, source, Source1469b20, Holder1469b20, Base1469b20, Item1469b20, data, release, Make1469b20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1469b20
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1469b20(Holder1469b20<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1469b20()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1469b20
{
};

class Item1469b20 : public Base1469b20
{
};

static_assert(sizeof(Holder1469b20<Base1469b20>) == 0x10, "Holder1469b20 size");

// The member the holder is made from; only its address is used here.
struct Source1469b20
{
    std::uint64_t unk00;  // 00
};

Holder1469b20<Item1469b20> Make1469b20(const Source1469b20& a_source);

class Obj1469b20
{
public:
    Holder1469b20<Base1469b20> Function1469b20() const;

    std::uint64_t unk00;   // 00
    Source1469b20 source;  // 08
};
