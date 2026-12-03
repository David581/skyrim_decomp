// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12cba20, Function12cba20, source, Source12cba20, Holder12cba20, Base12cba20, Item12cba20, data, release, Make12cba20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12cba20
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12cba20(Holder12cba20<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12cba20()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12cba20
{
};

class Item12cba20 : public Base12cba20
{
};

static_assert(sizeof(Holder12cba20<Base12cba20>) == 0x10, "Holder12cba20 size");

// The member the holder is made from; only its address is used here.
struct Source12cba20
{
    std::uint64_t unk00;  // 00
};

Holder12cba20<Item12cba20> Make12cba20(const Source12cba20& a_source);

class Obj12cba20
{
public:
    Holder12cba20<Base12cba20> Function12cba20() const;

    std::uint64_t unk00;   // 00
    Source12cba20 source;  // 08
};
