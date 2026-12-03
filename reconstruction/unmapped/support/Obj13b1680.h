// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b1680, Function13b1680, source, Source13b1680, Holder13b1680, Base13b1680, Item13b1680, data, release, Make13b1680: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13b1680
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13b1680(Holder13b1680<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13b1680()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13b1680
{
};

class Item13b1680 : public Base13b1680
{
};

static_assert(sizeof(Holder13b1680<Base13b1680>) == 0x10, "Holder13b1680 size");

// The member the holder is made from; only its address is used here.
struct Source13b1680
{
    std::uint64_t unk00;  // 00
};

Holder13b1680<Item13b1680> Make13b1680(const Source13b1680& a_source);

class Obj13b1680
{
public:
    Holder13b1680<Base13b1680> Function13b1680() const;

    std::uint64_t unk00;   // 00
    Source13b1680 source;  // 08
};
