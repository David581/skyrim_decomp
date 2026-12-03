// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14834b0, Function14834b0, object, Source14834b0, Holder14834b0, Base14834b0, Item14834b0, data, release, Make14834b0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder14834b0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder14834b0(Holder14834b0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder14834b0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base14834b0
{
};

class Item14834b0 : public Base14834b0
{
};

static_assert(sizeof(Holder14834b0<Base14834b0>) == 0x10, "Holder14834b0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source14834b0
{
    void* object;  // 00
};

Holder14834b0<Item14834b0> Make14834b0(const Source14834b0& a_source);

class Obj14834b0
{
public:
    Holder14834b0<Base14834b0> Function14834b0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
