// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13c6700, Function13c6700, source, Source13c6700, Holder13c6700, Base13c6700, Item13c6700, data, release, Make13c6700: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13c6700
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13c6700(Holder13c6700<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13c6700()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13c6700
{
};

class Item13c6700 : public Base13c6700
{
};

static_assert(sizeof(Holder13c6700<Base13c6700>) == 0x10, "Holder13c6700 size");

// The member the holder is made from; only its address is used here.
struct Source13c6700
{
    std::uint64_t unk00;  // 00
};

Holder13c6700<Item13c6700> Make13c6700(const Source13c6700& a_source);

class Obj13c6700
{
public:
    Holder13c6700<Base13c6700> Function13c6700() const;

    std::uint64_t unk00;   // 00
    Source13c6700 source;  // 08
};
