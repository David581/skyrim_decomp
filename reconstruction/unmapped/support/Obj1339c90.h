// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1339c90, Function1339c90, object, Source1339c90, Holder1339c90, Base1339c90, Item1339c90, data, release, Make1339c90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1339c90
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1339c90(Holder1339c90<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1339c90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1339c90
{
};

class Item1339c90 : public Base1339c90
{
};

static_assert(sizeof(Holder1339c90<Base1339c90>) == 0x10, "Holder1339c90 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1339c90
{
    void* object;  // 00
};

Holder1339c90<Item1339c90> Make1339c90(const Source1339c90& a_source);

class Obj1339c90
{
public:
    Holder1339c90<Base1339c90> Function1339c90() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
