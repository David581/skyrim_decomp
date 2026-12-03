// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1465730, Function1465730, object, Source1465730, Holder1465730, Base1465730, Item1465730, data, release, Make1465730: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1465730
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1465730(Holder1465730<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1465730()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1465730
{
};

class Item1465730 : public Base1465730
{
};

static_assert(sizeof(Holder1465730<Base1465730>) == 0x10, "Holder1465730 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1465730
{
    void* object;  // 00
};

Holder1465730<Item1465730> Make1465730(const Source1465730& a_source);

class Obj1465730
{
public:
    Holder1465730<Base1465730> Function1465730() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
