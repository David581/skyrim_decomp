// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1483090, Function1483090, object, Source1483090, Holder1483090, Base1483090, Item1483090, data, release, Make1483090: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1483090
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1483090(Holder1483090<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1483090()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1483090
{
};

class Item1483090 : public Base1483090
{
};

static_assert(sizeof(Holder1483090<Base1483090>) == 0x10, "Holder1483090 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1483090
{
    void* object;  // 00
};

Holder1483090<Item1483090> Make1483090(const Source1483090& a_source);

class Obj1483090
{
public:
    Holder1483090<Base1483090> Function1483090() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
