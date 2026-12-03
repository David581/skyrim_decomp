// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1387550, Function1387550, object, Source1387550, Holder1387550, Base1387550, Item1387550, data, release, Make1387550: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1387550
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1387550(Holder1387550<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1387550()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1387550
{
};

class Item1387550 : public Base1387550
{
};

static_assert(sizeof(Holder1387550<Base1387550>) == 0x10, "Holder1387550 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1387550
{
    void* object;  // 00
};

Holder1387550<Item1387550> Make1387550(const Source1387550& a_source);

class Obj1387550
{
public:
    Holder1387550<Base1387550> Function1387550() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
