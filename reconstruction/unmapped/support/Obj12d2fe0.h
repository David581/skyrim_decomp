// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12d2fe0, Function12d2fe0, unk00, Source12d2fe0, Holder12d2fe0, Base12d2fe0, Item12d2fe0, data, release, Make12d2fe0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12d2fe0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12d2fe0(Holder12d2fe0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12d2fe0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12d2fe0
{
};

class Item12d2fe0 : public Base12d2fe0
{
};

static_assert(sizeof(Holder12d2fe0<Base12d2fe0>) == 0x10, "Holder12d2fe0 size");

// An empty argument that selects what the helper makes.
struct Source12d2fe0
{
    Source12d2fe0() {}
};

Holder12d2fe0<Item12d2fe0> Make12d2fe0(const Source12d2fe0& a_source);

class Obj12d2fe0
{
public:
    Holder12d2fe0<Base12d2fe0> Function12d2fe0() const;

    std::uint64_t unk00;  // 00
};
