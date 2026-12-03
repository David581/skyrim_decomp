// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1295930, Function1295930, source, Source1295930, Holder1295930, Base1295930, Item1295930, data, release, Make1295930: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1295930
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1295930(Holder1295930<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1295930()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1295930
{
};

class Item1295930 : public Base1295930
{
};

static_assert(sizeof(Holder1295930<Base1295930>) == 0x10, "Holder1295930 size");

// The member the holder is made from; only its address is used here.
struct Source1295930
{
    std::uint64_t unk00;  // 00
};

Holder1295930<Item1295930> Make1295930(const Source1295930& a_source);

class Obj1295930
{
public:
    Holder1295930<Base1295930> Function1295930() const;

    std::uint64_t unk00;   // 00
    Source1295930 source;  // 08
};
