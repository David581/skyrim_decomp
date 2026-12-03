// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1294d20, Function1294d20, object, Source1294d20, Holder1294d20, Base1294d20, Item1294d20, data, release, Make1294d20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1294d20
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1294d20(Holder1294d20<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1294d20()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1294d20
{
};

class Item1294d20 : public Base1294d20
{
};

static_assert(sizeof(Holder1294d20<Base1294d20>) == 0x10, "Holder1294d20 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1294d20
{
    void* object;  // 00
};

Holder1294d20<Item1294d20> Make1294d20(const Source1294d20& a_source);

class Obj1294d20
{
public:
    Holder1294d20<Base1294d20> Function1294d20() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
