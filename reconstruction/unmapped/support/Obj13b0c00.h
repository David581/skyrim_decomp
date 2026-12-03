// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b0c00, Function13b0c00, source, Source13b0c00, Holder13b0c00, Base13b0c00, Item13b0c00, data, release, Make13b0c00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13b0c00
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13b0c00(Holder13b0c00<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13b0c00()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13b0c00
{
};

class Item13b0c00 : public Base13b0c00
{
};

static_assert(sizeof(Holder13b0c00<Base13b0c00>) == 0x10, "Holder13b0c00 size");

// The member the holder is made from; only its address is used here.
struct Source13b0c00
{
    std::uint64_t unk00;  // 00
};

Holder13b0c00<Item13b0c00> Make13b0c00(const Source13b0c00& a_source);

class Obj13b0c00
{
public:
    Holder13b0c00<Base13b0c00> Function13b0c00() const;

    std::uint64_t unk00;   // 00
    Source13b0c00 source;  // 08
};
