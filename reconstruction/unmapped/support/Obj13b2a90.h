// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b2a90, Function13b2a90, source, Source13b2a90, Holder13b2a90, Base13b2a90, Item13b2a90, data, release, Make13b2a90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13b2a90
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13b2a90(Holder13b2a90<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13b2a90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13b2a90
{
};

class Item13b2a90 : public Base13b2a90
{
};

static_assert(sizeof(Holder13b2a90<Base13b2a90>) == 0x10, "Holder13b2a90 size");

// The member the holder is made from; only its address is used here.
struct Source13b2a90
{
    std::uint64_t unk00;  // 00
};

Holder13b2a90<Item13b2a90> Make13b2a90(const Source13b2a90& a_source);

class Obj13b2a90
{
public:
    Holder13b2a90<Base13b2a90> Function13b2a90() const;

    std::uint64_t unk00;   // 00
    Source13b2a90 source;  // 08
};
