// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14656d0, Function14656d0, object, Source14656d0, Holder14656d0, Base14656d0, Item14656d0, data, release, Make14656d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder14656d0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder14656d0(Holder14656d0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder14656d0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base14656d0
{
};

class Item14656d0 : public Base14656d0
{
};

static_assert(sizeof(Holder14656d0<Base14656d0>) == 0x10, "Holder14656d0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source14656d0
{
    void* object;  // 00
};

Holder14656d0<Item14656d0> Make14656d0(const Source14656d0& a_source);

class Obj14656d0
{
public:
    Holder14656d0<Base14656d0> Function14656d0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
