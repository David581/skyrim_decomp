// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1396cd0, Function1396cd0, source, Source1396cd0, Holder1396cd0, Base1396cd0, Item1396cd0, data, release, Make1396cd0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1396cd0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1396cd0(Holder1396cd0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1396cd0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1396cd0
{
};

class Item1396cd0 : public Base1396cd0
{
};

static_assert(sizeof(Holder1396cd0<Base1396cd0>) == 0x10, "Holder1396cd0 size");

// The member the holder is made from; only its address is used here.
struct Source1396cd0
{
    std::uint64_t unk00;  // 00
};

Holder1396cd0<Item1396cd0> Make1396cd0(const Source1396cd0& a_source);

class Obj1396cd0
{
public:
    Holder1396cd0<Base1396cd0> Function1396cd0() const;

    std::uint64_t unk00;   // 00
    Source1396cd0 source;  // 08
};
