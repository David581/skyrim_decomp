// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12840a0, Function12840a0, unk00, Source12840a0, Holder12840a0, Base12840a0, Item12840a0, data, release, Make12840a0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12840a0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12840a0(Holder12840a0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12840a0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12840a0
{
};

class Item12840a0 : public Base12840a0
{
};

static_assert(sizeof(Holder12840a0<Base12840a0>) == 0x10, "Holder12840a0 size");

// An empty argument that selects what the helper makes.
struct Source12840a0
{
    Source12840a0() {}
};

Holder12840a0<Item12840a0> Make12840a0(const Source12840a0& a_source);

class Obj12840a0
{
public:
    Holder12840a0<Base12840a0> Function12840a0() const;

    std::uint64_t unk00;  // 00
};
