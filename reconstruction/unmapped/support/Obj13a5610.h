// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a5610, Function13a5610, source, Source13a5610, Holder13a5610, Base13a5610, Item13a5610, data, release, Make13a5610: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13a5610
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13a5610(Holder13a5610<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13a5610()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13a5610
{
};

class Item13a5610 : public Base13a5610
{
};

static_assert(sizeof(Holder13a5610<Base13a5610>) == 0x10, "Holder13a5610 size");

// The member the holder is made from; only its address is used here.
struct Source13a5610
{
    std::uint64_t unk00;  // 00
};

Holder13a5610<Item13a5610> Make13a5610(const Source13a5610& a_source);

class Obj13a5610
{
public:
    Holder13a5610<Base13a5610> Function13a5610() const;

    std::uint64_t unk00;   // 00
    Source13a5610 source;  // 08
};
