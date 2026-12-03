// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130efd0, Function130efd0, source, Source130efd0, Holder130efd0, Base130efd0, Item130efd0, data, release, Make130efd0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130efd0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130efd0(Holder130efd0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130efd0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130efd0
{
};

class Item130efd0 : public Base130efd0
{
};

static_assert(sizeof(Holder130efd0<Base130efd0>) == 0x10, "Holder130efd0 size");

// The member the holder is made from; only its address is used here.
struct Source130efd0
{
    std::uint64_t unk00;  // 00
};

Holder130efd0<Item130efd0> Make130efd0(const Source130efd0& a_source);

class Obj130efd0
{
public:
    Holder130efd0<Base130efd0> Function130efd0() const;

    std::uint64_t unk00;   // 00
    Source130efd0 source;  // 08
};
