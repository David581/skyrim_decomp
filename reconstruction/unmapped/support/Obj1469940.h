// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1469940, Function1469940, source, Source1469940, Holder1469940, Base1469940, Item1469940, data, release, Make1469940: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1469940
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1469940(Holder1469940<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1469940()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1469940
{
};

class Item1469940 : public Base1469940
{
};

static_assert(sizeof(Holder1469940<Base1469940>) == 0x10, "Holder1469940 size");

// The member the holder is made from; only its address is used here.
struct Source1469940
{
    std::uint64_t unk00;  // 00
};

Holder1469940<Item1469940> Make1469940(const Source1469940& a_source);

class Obj1469940
{
public:
    Holder1469940<Base1469940> Function1469940() const;

    std::uint64_t unk00;   // 00
    Source1469940 source;  // 08
};
