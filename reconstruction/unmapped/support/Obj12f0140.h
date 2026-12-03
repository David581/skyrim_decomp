// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12f0140, Function12f0140, source, Source12f0140, Holder12f0140, Base12f0140, Item12f0140, data, release, Make12f0140: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12f0140
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12f0140(Holder12f0140<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12f0140()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12f0140
{
};

class Item12f0140 : public Base12f0140
{
};

static_assert(sizeof(Holder12f0140<Base12f0140>) == 0x10, "Holder12f0140 size");

// The member the holder is made from; only its address is used here.
struct Source12f0140
{
    std::uint64_t unk00;  // 00
};

Holder12f0140<Item12f0140> Make12f0140(const Source12f0140& a_source);

class Obj12f0140
{
public:
    Holder12f0140<Base12f0140> Function12f0140() const;

    std::uint64_t unk00;   // 00
    Source12f0140 source;  // 08
};
