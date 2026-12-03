// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13c7f00, Function13c7f00, source, Source13c7f00, Holder13c7f00, Base13c7f00, Item13c7f00, data, release, Make13c7f00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13c7f00
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13c7f00(Holder13c7f00<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13c7f00()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13c7f00
{
};

class Item13c7f00 : public Base13c7f00
{
};

static_assert(sizeof(Holder13c7f00<Base13c7f00>) == 0x10, "Holder13c7f00 size");

// The member the holder is made from; only its address is used here.
struct Source13c7f00
{
    std::uint64_t unk00;  // 00
};

Holder13c7f00<Item13c7f00> Make13c7f00(const Source13c7f00& a_source);

class Obj13c7f00
{
public:
    Holder13c7f00<Base13c7f00> Function13c7f00() const;

    std::uint64_t unk00;   // 00
    Source13c7f00 source;  // 08
};
