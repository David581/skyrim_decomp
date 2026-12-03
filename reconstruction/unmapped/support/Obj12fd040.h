// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12fd040, Function12fd040, source, Source12fd040, Holder12fd040, Base12fd040, Item12fd040, data, release, Make12fd040: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12fd040
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12fd040(Holder12fd040<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12fd040()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12fd040
{
};

class Item12fd040 : public Base12fd040
{
};

static_assert(sizeof(Holder12fd040<Base12fd040>) == 0x10, "Holder12fd040 size");

// The member the holder is made from; only its address is used here.
struct Source12fd040
{
    std::uint64_t unk00;  // 00
};

Holder12fd040<Item12fd040> Make12fd040(const Source12fd040& a_source);

class Obj12fd040
{
public:
    Holder12fd040<Base12fd040> Function12fd040() const;

    std::uint64_t unk00;   // 00
    Source12fd040 source;  // 08
};
