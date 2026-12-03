// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ab110, Function13ab110, source, Source13ab110, Holder13ab110, Base13ab110, Item13ab110, data, release, Make13ab110: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13ab110
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13ab110(Holder13ab110<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13ab110()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13ab110
{
};

class Item13ab110 : public Base13ab110
{
};

static_assert(sizeof(Holder13ab110<Base13ab110>) == 0x10, "Holder13ab110 size");

// The member the holder is made from; only its address is used here.
struct Source13ab110
{
    std::uint64_t unk00;  // 00
};

Holder13ab110<Item13ab110> Make13ab110(const Source13ab110& a_source);

class Obj13ab110
{
public:
    Holder13ab110<Base13ab110> Function13ab110() const;

    std::uint64_t unk00;   // 00
    Source13ab110 source;  // 08
};
