// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1394f00, Function1394f00, object, Source1394f00, Holder1394f00, Base1394f00, Item1394f00, data, release, Make1394f00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1394f00
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1394f00(Holder1394f00<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1394f00()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1394f00
{
};

class Item1394f00 : public Base1394f00
{
};

static_assert(sizeof(Holder1394f00<Base1394f00>) == 0x10, "Holder1394f00 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1394f00
{
    void* object;  // 00
};

Holder1394f00<Item1394f00> Make1394f00(const Source1394f00& a_source);

class Obj1394f00
{
public:
    Holder1394f00<Base1394f00> Function1394f00() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
