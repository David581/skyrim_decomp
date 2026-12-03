// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ce720, Function12ce720, source, Source12ce720, Holder12ce720, Base12ce720, Item12ce720, data, release, Make12ce720: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ce720
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ce720(Holder12ce720<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ce720()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ce720
{
};

class Item12ce720 : public Base12ce720
{
};

static_assert(sizeof(Holder12ce720<Base12ce720>) == 0x10, "Holder12ce720 size");

// The member the holder is made from; only its address is used here.
struct Source12ce720
{
    std::uint64_t unk00;  // 00
};

Holder12ce720<Item12ce720> Make12ce720(const Source12ce720& a_source);

class Obj12ce720
{
public:
    Holder12ce720<Base12ce720> Function12ce720() const;

    std::uint64_t unk00;   // 00
    Source12ce720 source;  // 08
};
