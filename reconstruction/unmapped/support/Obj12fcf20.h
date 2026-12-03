// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12fcf20, Function12fcf20, source, Source12fcf20, Holder12fcf20, Base12fcf20, Item12fcf20, data, release, Make12fcf20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12fcf20
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12fcf20(Holder12fcf20<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12fcf20()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12fcf20
{
};

class Item12fcf20 : public Base12fcf20
{
};

static_assert(sizeof(Holder12fcf20<Base12fcf20>) == 0x10, "Holder12fcf20 size");

// The member the holder is made from; only its address is used here.
struct Source12fcf20
{
    std::uint64_t unk00;  // 00
};

Holder12fcf20<Item12fcf20> Make12fcf20(const Source12fcf20& a_source);

class Obj12fcf20
{
public:
    Holder12fcf20<Base12fcf20> Function12fcf20() const;

    std::uint64_t unk00;   // 00
    Source12fcf20 source;  // 08
};
