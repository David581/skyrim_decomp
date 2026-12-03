// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12cb960, Function12cb960, source, Source12cb960, Holder12cb960, Base12cb960, Item12cb960, data, release, Make12cb960: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12cb960
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12cb960(Holder12cb960<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12cb960()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12cb960
{
};

class Item12cb960 : public Base12cb960
{
};

static_assert(sizeof(Holder12cb960<Base12cb960>) == 0x10, "Holder12cb960 size");

// The member the holder is made from; only its address is used here.
struct Source12cb960
{
    std::uint64_t unk00;  // 00
};

Holder12cb960<Item12cb960> Make12cb960(const Source12cb960& a_source);

class Obj12cb960
{
public:
    Holder12cb960<Base12cb960> Function12cb960() const;

    std::uint64_t unk00;   // 00
    Source12cb960 source;  // 08
};
