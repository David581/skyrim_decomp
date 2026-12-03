// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bd420, Function12bd420, source, Source12bd420, Holder12bd420, Base12bd420, Item12bd420, data, release, Make12bd420: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12bd420
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12bd420(Holder12bd420<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12bd420()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12bd420
{
};

class Item12bd420 : public Base12bd420
{
};

static_assert(sizeof(Holder12bd420<Base12bd420>) == 0x10, "Holder12bd420 size");

// The member the holder is made from; only its address is used here.
struct Source12bd420
{
    std::uint64_t unk00;  // 00
};

Holder12bd420<Item12bd420> Make12bd420(const Source12bd420& a_source);

class Obj12bd420
{
public:
    Holder12bd420<Base12bd420> Function12bd420() const;

    std::uint64_t unk00;   // 00
    Source12bd420 source;  // 08
};
