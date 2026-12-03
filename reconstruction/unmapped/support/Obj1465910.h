// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1465910, Function1465910, object, Source1465910, Holder1465910, Base1465910, Item1465910, data, release, Make1465910: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1465910
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1465910(Holder1465910<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1465910()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1465910
{
};

class Item1465910 : public Base1465910
{
};

static_assert(sizeof(Holder1465910<Base1465910>) == 0x10, "Holder1465910 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1465910
{
    void* object;  // 00
};

Holder1465910<Item1465910> Make1465910(const Source1465910& a_source);

class Obj1465910
{
public:
    Holder1465910<Base1465910> Function1465910() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
