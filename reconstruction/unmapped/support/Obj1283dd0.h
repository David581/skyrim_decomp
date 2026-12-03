// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1283dd0, Function1283dd0, unk00, Source1283dd0, Holder1283dd0, Base1283dd0, Item1283dd0, data, release, Make1283dd0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1283dd0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1283dd0(Holder1283dd0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1283dd0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1283dd0
{
};

class Item1283dd0 : public Base1283dd0
{
};

static_assert(sizeof(Holder1283dd0<Base1283dd0>) == 0x10, "Holder1283dd0 size");

// An empty argument that selects what the helper makes.
struct Source1283dd0
{
    Source1283dd0() {}
};

Holder1283dd0<Item1283dd0> Make1283dd0(const Source1283dd0& a_source);

class Obj1283dd0
{
public:
    Holder1283dd0<Base1283dd0> Function1283dd0() const;

    std::uint64_t unk00;  // 00
};
