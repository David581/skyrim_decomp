// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14832d0, Function14832d0, object, Source14832d0, Holder14832d0, Base14832d0, Item14832d0, data, release, Make14832d0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder14832d0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder14832d0(Holder14832d0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder14832d0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base14832d0
{
};

class Item14832d0 : public Base14832d0
{
};

static_assert(sizeof(Holder14832d0<Base14832d0>) == 0x10, "Holder14832d0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source14832d0
{
    void* object;  // 00
};

Holder14832d0<Item14832d0> Make14832d0(const Source14832d0& a_source);

class Obj14832d0
{
public:
    Holder14832d0<Base14832d0> Function14832d0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
