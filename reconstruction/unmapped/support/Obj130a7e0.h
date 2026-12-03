// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130a7e0, Function130a7e0, unk00, Source130a7e0, Holder130a7e0, Base130a7e0, Item130a7e0, data, release, Make130a7e0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130a7e0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130a7e0(Holder130a7e0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130a7e0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130a7e0
{
};

class Item130a7e0 : public Base130a7e0
{
};

static_assert(sizeof(Holder130a7e0<Base130a7e0>) == 0x10, "Holder130a7e0 size");

// An empty argument that selects what the helper makes.
struct Source130a7e0
{
    Source130a7e0() {}
};

Holder130a7e0<Item130a7e0> Make130a7e0(const Source130a7e0& a_source);

class Obj130a7e0
{
public:
    Holder130a7e0<Base130a7e0> Function130a7e0() const;

    std::uint64_t unk00;  // 00
};
