// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12b0c90, Function12b0c90, source, Source12b0c90, Holder12b0c90, Base12b0c90, Item12b0c90, data, release, Make12b0c90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12b0c90
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12b0c90(Holder12b0c90<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12b0c90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12b0c90
{
};

class Item12b0c90 : public Base12b0c90
{
};

static_assert(sizeof(Holder12b0c90<Base12b0c90>) == 0x10, "Holder12b0c90 size");

// The member the holder is made from; only its address is used here.
struct Source12b0c90
{
    std::uint64_t unk00;  // 00
};

Holder12b0c90<Item12b0c90> Make12b0c90(const Source12b0c90& a_source);

class Obj12b0c90
{
public:
    Holder12b0c90<Base12b0c90> Function12b0c90() const;

    std::uint64_t unk00;   // 00
    Source12b0c90 source;  // 08
};
