// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14222f0, Function14222f0, source, Source14222f0, Holder14222f0, Base14222f0, Item14222f0, data, release, Make14222f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder14222f0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder14222f0(Holder14222f0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder14222f0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base14222f0
{
};

class Item14222f0 : public Base14222f0
{
};

static_assert(sizeof(Holder14222f0<Base14222f0>) == 0x10, "Holder14222f0 size");

// The member the holder is made from; only its address is used here.
struct Source14222f0
{
    std::uint64_t unk00;  // 00
};

Holder14222f0<Item14222f0> Make14222f0(const Source14222f0& a_source);

class Obj14222f0
{
public:
    Holder14222f0<Base14222f0> Function14222f0() const;

    std::uint64_t unk00;   // 00
    Source14222f0 source;  // 08
};
