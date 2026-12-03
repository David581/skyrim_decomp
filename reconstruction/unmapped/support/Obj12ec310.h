// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ec310, Function12ec310, source, Source12ec310, Holder12ec310, Base12ec310, Item12ec310, data, release, Make12ec310: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ec310
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ec310(Holder12ec310<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ec310()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ec310
{
};

class Item12ec310 : public Base12ec310
{
};

static_assert(sizeof(Holder12ec310<Base12ec310>) == 0x10, "Holder12ec310 size");

// The member the holder is made from; only its address is used here.
struct Source12ec310
{
    std::uint64_t unk00;  // 00
};

Holder12ec310<Item12ec310> Make12ec310(const Source12ec310& a_source);

class Obj12ec310
{
public:
    Holder12ec310<Base12ec310> Function12ec310() const;

    std::uint64_t unk00;   // 00
    Source12ec310 source;  // 08
};
