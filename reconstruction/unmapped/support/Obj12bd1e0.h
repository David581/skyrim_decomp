// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bd1e0, Function12bd1e0, source, Source12bd1e0, Holder12bd1e0, Base12bd1e0, Item12bd1e0, data, release, Make12bd1e0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12bd1e0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12bd1e0(Holder12bd1e0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12bd1e0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12bd1e0
{
};

class Item12bd1e0 : public Base12bd1e0
{
};

static_assert(sizeof(Holder12bd1e0<Base12bd1e0>) == 0x10, "Holder12bd1e0 size");

// The member the holder is made from; only its address is used here.
struct Source12bd1e0
{
    std::uint64_t unk00;  // 00
};

Holder12bd1e0<Item12bd1e0> Make12bd1e0(const Source12bd1e0& a_source);

class Obj12bd1e0
{
public:
    Holder12bd1e0<Base12bd1e0> Function12bd1e0() const;

    std::uint64_t unk00;   // 00
    Source12bd1e0 source;  // 08
};
