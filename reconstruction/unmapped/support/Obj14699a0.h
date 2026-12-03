// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14699a0, Function14699a0, source, Source14699a0, Holder14699a0, Base14699a0, Item14699a0, data, release, Make14699a0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder14699a0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder14699a0(Holder14699a0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder14699a0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base14699a0
{
};

class Item14699a0 : public Base14699a0
{
};

static_assert(sizeof(Holder14699a0<Base14699a0>) == 0x10, "Holder14699a0 size");

// The member the holder is made from; only its address is used here.
struct Source14699a0
{
    std::uint64_t unk00;  // 00
};

Holder14699a0<Item14699a0> Make14699a0(const Source14699a0& a_source);

class Obj14699a0
{
public:
    Holder14699a0<Base14699a0> Function14699a0() const;

    std::uint64_t unk00;   // 00
    Source14699a0 source;  // 08
};
