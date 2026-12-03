// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13cb2b0, Function13cb2b0, source, Source13cb2b0, Holder13cb2b0, Base13cb2b0, Item13cb2b0, data, release, Make13cb2b0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13cb2b0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13cb2b0(Holder13cb2b0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13cb2b0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13cb2b0
{
};

class Item13cb2b0 : public Base13cb2b0
{
};

static_assert(sizeof(Holder13cb2b0<Base13cb2b0>) == 0x10, "Holder13cb2b0 size");

// The member the holder is made from; only its address is used here.
struct Source13cb2b0
{
    std::uint64_t unk00;  // 00
};

Holder13cb2b0<Item13cb2b0> Make13cb2b0(const Source13cb2b0& a_source);

class Obj13cb2b0
{
public:
    Holder13cb2b0<Base13cb2b0> Function13cb2b0() const;

    std::uint64_t unk00;   // 00
    Source13cb2b0 source;  // 08
};
