// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146f8c0, Function146f8c0, object, Source146f8c0, Holder146f8c0, Base146f8c0, Item146f8c0, data, release, Make146f8c0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder146f8c0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder146f8c0(Holder146f8c0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder146f8c0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base146f8c0
{
};

class Item146f8c0 : public Base146f8c0
{
};

static_assert(sizeof(Holder146f8c0<Base146f8c0>) == 0x10, "Holder146f8c0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source146f8c0
{
    void* object;  // 00
};

Holder146f8c0<Item146f8c0> Make146f8c0(const Source146f8c0& a_source);

class Obj146f8c0
{
public:
    Holder146f8c0<Base146f8c0> Function146f8c0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
