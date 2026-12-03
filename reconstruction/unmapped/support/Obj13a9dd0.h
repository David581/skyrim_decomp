// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a9dd0, Function13a9dd0, unk00, Source13a9dd0, Holder13a9dd0, Base13a9dd0, Item13a9dd0, data, release, Make13a9dd0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13a9dd0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13a9dd0(Holder13a9dd0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13a9dd0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13a9dd0
{
};

class Item13a9dd0 : public Base13a9dd0
{
};

static_assert(sizeof(Holder13a9dd0<Base13a9dd0>) == 0x10, "Holder13a9dd0 size");

// An empty argument that selects what the helper makes.
struct Source13a9dd0
{
    Source13a9dd0() {}
};

Holder13a9dd0<Item13a9dd0> Make13a9dd0(const Source13a9dd0& a_source);

class Obj13a9dd0
{
public:
    Holder13a9dd0<Base13a9dd0> Function13a9dd0() const;

    std::uint64_t unk00;  // 00
};
