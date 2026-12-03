// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1433cb0, Function1433cb0, source, Source1433cb0, Holder1433cb0, Base1433cb0, Item1433cb0, data, release, Make1433cb0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1433cb0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1433cb0(Holder1433cb0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1433cb0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1433cb0
{
};

class Item1433cb0 : public Base1433cb0
{
};

static_assert(sizeof(Holder1433cb0<Base1433cb0>) == 0x10, "Holder1433cb0 size");

// The member the holder is made from; only its address is used here.
struct Source1433cb0
{
    std::uint64_t unk00;  // 00
};

Holder1433cb0<Item1433cb0> Make1433cb0(const Source1433cb0& a_source);

class Obj1433cb0
{
public:
    Holder1433cb0<Base1433cb0> Function1433cb0() const;

    std::uint64_t unk00;   // 00
    Source1433cb0 source;  // 08
};
