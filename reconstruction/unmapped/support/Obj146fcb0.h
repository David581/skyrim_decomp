// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146fcb0, Function146fcb0, source, Source146fcb0, Holder146fcb0, Base146fcb0, Item146fcb0, data, release, Make146fcb0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder146fcb0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder146fcb0(Holder146fcb0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder146fcb0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base146fcb0
{
};

class Item146fcb0 : public Base146fcb0
{
};

static_assert(sizeof(Holder146fcb0<Base146fcb0>) == 0x10, "Holder146fcb0 size");

// The member the holder is made from; only its address is used here.
struct Source146fcb0
{
    std::uint64_t unk00;  // 00
};

Holder146fcb0<Item146fcb0> Make146fcb0(const Source146fcb0& a_source);

class Obj146fcb0
{
public:
    Holder146fcb0<Base146fcb0> Function146fcb0() const;

    std::uint64_t unk00;   // 00
    Source146fcb0 source;  // 08
};
