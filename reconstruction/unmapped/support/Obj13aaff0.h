// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13aaff0, Function13aaff0, source, Source13aaff0, Holder13aaff0, Base13aaff0, Item13aaff0, data, release, Make13aaff0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13aaff0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13aaff0(Holder13aaff0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13aaff0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13aaff0
{
};

class Item13aaff0 : public Base13aaff0
{
};

static_assert(sizeof(Holder13aaff0<Base13aaff0>) == 0x10, "Holder13aaff0 size");

// The member the holder is made from; only its address is used here.
struct Source13aaff0
{
    std::uint64_t unk00;  // 00
};

Holder13aaff0<Item13aaff0> Make13aaff0(const Source13aaff0& a_source);

class Obj13aaff0
{
public:
    Holder13aaff0<Base13aaff0> Function13aaff0() const;

    std::uint64_t unk00;   // 00
    Source13aaff0 source;  // 08
};
