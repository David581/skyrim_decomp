// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12a3090, Function12a3090, source, Source12a3090, Holder12a3090, Base12a3090, Item12a3090, data, release, Make12a3090: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12a3090
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12a3090(Holder12a3090<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12a3090()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12a3090
{
};

class Item12a3090 : public Base12a3090
{
};

static_assert(sizeof(Holder12a3090<Base12a3090>) == 0x10, "Holder12a3090 size");

// The member the holder is made from; only its address is used here.
struct Source12a3090
{
    std::uint64_t unk00;  // 00
};

Holder12a3090<Item12a3090> Make12a3090(const Source12a3090& a_source);

class Obj12a3090
{
public:
    Holder12a3090<Base12a3090> Function12a3090() const;

    std::uint64_t unk00;   // 00
    Source12a3090 source;  // 08
};
