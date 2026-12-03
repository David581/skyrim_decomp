// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1470850, Function1470850, object, Source1470850, Holder1470850, Base1470850, Item1470850, data, release, Make1470850: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1470850
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1470850(Holder1470850<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1470850()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1470850
{
};

class Item1470850 : public Base1470850
{
};

static_assert(sizeof(Holder1470850<Base1470850>) == 0x10, "Holder1470850 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1470850
{
    void* object;  // 00
};

Holder1470850<Item1470850> Make1470850(const Source1470850& a_source);

class Obj1470850
{
public:
    Holder1470850<Base1470850> Function1470850() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
