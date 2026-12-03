// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14659d0, Function14659d0, object, Source14659d0, Holder14659d0, Base14659d0, Item14659d0, data, release, Make14659d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder14659d0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder14659d0(Holder14659d0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder14659d0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base14659d0
{
};

class Item14659d0 : public Base14659d0
{
};

static_assert(sizeof(Holder14659d0<Base14659d0>) == 0x10, "Holder14659d0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source14659d0
{
    void* object;  // 00
};

Holder14659d0<Item14659d0> Make14659d0(const Source14659d0& a_source);

class Obj14659d0
{
public:
    Holder14659d0<Base14659d0> Function14659d0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
