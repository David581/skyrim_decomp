// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1294cc0, Function1294cc0, object, Source1294cc0, Holder1294cc0, Base1294cc0, Item1294cc0, data, release, Make1294cc0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1294cc0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1294cc0(Holder1294cc0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1294cc0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1294cc0
{
};

class Item1294cc0 : public Base1294cc0
{
};

static_assert(sizeof(Holder1294cc0<Base1294cc0>) == 0x10, "Holder1294cc0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1294cc0
{
    void* object;  // 00
};

Holder1294cc0<Item1294cc0> Make1294cc0(const Source1294cc0& a_source);

class Obj1294cc0
{
public:
    Holder1294cc0<Base1294cc0> Function1294cc0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
