// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b5d30, Function13b5d30, source, Source13b5d30, Holder13b5d30, Base13b5d30, Item13b5d30, data, release, Make13b5d30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13b5d30
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13b5d30(Holder13b5d30<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13b5d30()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13b5d30
{
};

class Item13b5d30 : public Base13b5d30
{
};

static_assert(sizeof(Holder13b5d30<Base13b5d30>) == 0x10, "Holder13b5d30 size");

// The member the holder is made from; only its address is used here.
struct Source13b5d30
{
    std::uint64_t unk00;  // 00
};

Holder13b5d30<Item13b5d30> Make13b5d30(const Source13b5d30& a_source);

class Obj13b5d30
{
public:
    Holder13b5d30<Base13b5d30> Function13b5d30() const;

    std::uint64_t unk00;   // 00
    Source13b5d30 source;  // 08
};
