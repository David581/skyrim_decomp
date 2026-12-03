// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1394ea0, Function1394ea0, object, Source1394ea0, Holder1394ea0, Base1394ea0, Item1394ea0, data, release, Make1394ea0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1394ea0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1394ea0(Holder1394ea0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1394ea0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1394ea0
{
};

class Item1394ea0 : public Base1394ea0
{
};

static_assert(sizeof(Holder1394ea0<Base1394ea0>) == 0x10, "Holder1394ea0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1394ea0
{
    void* object;  // 00
};

Holder1394ea0<Item1394ea0> Make1394ea0(const Source1394ea0& a_source);

class Obj1394ea0
{
public:
    Holder1394ea0<Base1394ea0> Function1394ea0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
