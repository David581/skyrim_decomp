// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12fb6f0, Function12fb6f0, unk00, Source12fb6f0, Holder12fb6f0, Base12fb6f0, Item12fb6f0, data, release, Make12fb6f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12fb6f0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12fb6f0(Holder12fb6f0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12fb6f0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12fb6f0
{
};

class Item12fb6f0 : public Base12fb6f0
{
};

static_assert(sizeof(Holder12fb6f0<Base12fb6f0>) == 0x10, "Holder12fb6f0 size");

// An empty argument that selects what the helper makes.
struct Source12fb6f0
{
    Source12fb6f0() {}
};

Holder12fb6f0<Item12fb6f0> Make12fb6f0(const Source12fb6f0& a_source);

class Obj12fb6f0
{
public:
    Holder12fb6f0<Base12fb6f0> Function12fb6f0() const;

    std::uint64_t unk00;  // 00
};
