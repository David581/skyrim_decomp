// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130eeb0, Function130eeb0, source, Source130eeb0, Holder130eeb0, Base130eeb0, Item130eeb0, data, release, Make130eeb0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130eeb0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130eeb0(Holder130eeb0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130eeb0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130eeb0
{
};

class Item130eeb0 : public Base130eeb0
{
};

static_assert(sizeof(Holder130eeb0<Base130eeb0>) == 0x10, "Holder130eeb0 size");

// The member the holder is made from; only its address is used here.
struct Source130eeb0
{
    std::uint64_t unk00;  // 00
};

Holder130eeb0<Item130eeb0> Make130eeb0(const Source130eeb0& a_source);

class Obj130eeb0
{
public:
    Holder130eeb0<Base130eeb0> Function130eeb0() const;

    std::uint64_t unk00;   // 00
    Source130eeb0 source;  // 08
};
