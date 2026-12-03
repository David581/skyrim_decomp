// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12f7560, Function12f7560, source, Source12f7560, Holder12f7560, Base12f7560, Item12f7560, data, release, Make12f7560: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12f7560
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12f7560(Holder12f7560<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12f7560()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12f7560
{
};

class Item12f7560 : public Base12f7560
{
};

static_assert(sizeof(Holder12f7560<Base12f7560>) == 0x10, "Holder12f7560 size");

// The member the holder is made from; only its address is used here.
struct Source12f7560
{
    std::uint64_t unk00;  // 00
};

Holder12f7560<Item12f7560> Make12f7560(const Source12f7560& a_source);

class Obj12f7560
{
public:
    Holder12f7560<Base12f7560> Function12f7560() const;

    std::uint64_t unk00;   // 00
    Source12f7560 source;  // 08
};
