// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ab050, Function13ab050, source, Source13ab050, Holder13ab050, Base13ab050, Item13ab050, data, release, Make13ab050: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13ab050
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13ab050(Holder13ab050<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13ab050()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13ab050
{
};

class Item13ab050 : public Base13ab050
{
};

static_assert(sizeof(Holder13ab050<Base13ab050>) == 0x10, "Holder13ab050 size");

// The member the holder is made from; only its address is used here.
struct Source13ab050
{
    std::uint64_t unk00;  // 00
};

Holder13ab050<Item13ab050> Make13ab050(const Source13ab050& a_source);

class Obj13ab050
{
public:
    Holder13ab050<Base13ab050> Function13ab050() const;

    std::uint64_t unk00;   // 00
    Source13ab050 source;  // 08
};
