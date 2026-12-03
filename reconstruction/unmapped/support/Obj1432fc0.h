// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1432fc0, Function1432fc0, object, Source1432fc0, Holder1432fc0, Base1432fc0, Item1432fc0, data, release, Make1432fc0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1432fc0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1432fc0(Holder1432fc0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1432fc0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1432fc0
{
};

class Item1432fc0 : public Base1432fc0
{
};

static_assert(sizeof(Holder1432fc0<Base1432fc0>) == 0x10, "Holder1432fc0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1432fc0
{
    void* object;  // 00
};

Holder1432fc0<Item1432fc0> Make1432fc0(const Source1432fc0& a_source);

class Obj1432fc0
{
public:
    Holder1432fc0<Base1432fc0> Function1432fc0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
