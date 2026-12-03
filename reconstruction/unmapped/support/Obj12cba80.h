// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12cba80, Function12cba80, source, Source12cba80, Holder12cba80, Base12cba80, Item12cba80, data, release, Make12cba80: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12cba80
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12cba80(Holder12cba80<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12cba80()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12cba80
{
};

class Item12cba80 : public Base12cba80
{
};

static_assert(sizeof(Holder12cba80<Base12cba80>) == 0x10, "Holder12cba80 size");

// The member the holder is made from; only its address is used here.
struct Source12cba80
{
    std::uint64_t unk00;  // 00
};

Holder12cba80<Item12cba80> Make12cba80(const Source12cba80& a_source);

class Obj12cba80
{
public:
    Holder12cba80<Base12cba80> Function12cba80() const;

    std::uint64_t unk00;   // 00
    Source12cba80 source;  // 08
};
