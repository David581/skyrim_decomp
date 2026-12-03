// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129b1d0, Function129b1d0, source, Source129b1d0, Holder129b1d0, Base129b1d0, Item129b1d0, data, release, Make129b1d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129b1d0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129b1d0(Holder129b1d0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129b1d0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129b1d0
{
};

class Item129b1d0 : public Base129b1d0
{
};

static_assert(sizeof(Holder129b1d0<Base129b1d0>) == 0x10, "Holder129b1d0 size");

// The member the holder is made from; only its address is used here.
struct Source129b1d0
{
    std::uint64_t unk00;  // 00
};

Holder129b1d0<Item129b1d0> Make129b1d0(const Source129b1d0& a_source);

class Obj129b1d0
{
public:
    Holder129b1d0<Base129b1d0> Function129b1d0() const;

    std::uint64_t unk00;   // 00
    Source129b1d0 source;  // 08
};
