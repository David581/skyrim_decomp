// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1395030, Function1395030, object, Source1395030, Holder1395030, Base1395030, Item1395030, data, release, Make1395030: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1395030
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1395030(Holder1395030<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1395030()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1395030
{
};

class Item1395030 : public Base1395030
{
};

static_assert(sizeof(Holder1395030<Base1395030>) == 0x10, "Holder1395030 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1395030
{
    void* object;  // 00
};

Holder1395030<Item1395030> Make1395030(const Source1395030& a_source);

class Obj1395030
{
public:
    Holder1395030<Base1395030> Function1395030() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
