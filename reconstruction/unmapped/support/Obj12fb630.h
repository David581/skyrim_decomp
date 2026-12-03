// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12fb630, Function12fb630, unk00, Source12fb630, Holder12fb630, Base12fb630, Item12fb630, data, release, Make12fb630: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12fb630
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12fb630(Holder12fb630<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12fb630()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12fb630
{
};

class Item12fb630 : public Base12fb630
{
};

static_assert(sizeof(Holder12fb630<Base12fb630>) == 0x10, "Holder12fb630 size");

// An empty argument that selects what the helper makes.
struct Source12fb630
{
    Source12fb630() {}
};

Holder12fb630<Item12fb630> Make12fb630(const Source12fb630& a_source);

class Obj12fb630
{
public:
    Holder12fb630<Base12fb630> Function12fb630() const;

    std::uint64_t unk00;  // 00
};
