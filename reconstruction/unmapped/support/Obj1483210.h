// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1483210, Function1483210, object, Source1483210, Holder1483210, Base1483210, Item1483210, data, release, Make1483210: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1483210
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1483210(Holder1483210<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1483210()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1483210
{
};

class Item1483210 : public Base1483210
{
};

static_assert(sizeof(Holder1483210<Base1483210>) == 0x10, "Holder1483210 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1483210
{
    void* object;  // 00
};

Holder1483210<Item1483210> Make1483210(const Source1483210& a_source);

class Obj1483210
{
public:
    Holder1483210<Base1483210> Function1483210() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
