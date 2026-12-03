// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1433080, Function1433080, object, Source1433080, Holder1433080, Base1433080, Item1433080, data, release, Make1433080: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1433080
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1433080(Holder1433080<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1433080()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1433080
{
};

class Item1433080 : public Base1433080
{
};

static_assert(sizeof(Holder1433080<Base1433080>) == 0x10, "Holder1433080 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1433080
{
    void* object;  // 00
};

Holder1433080<Item1433080> Make1433080(const Source1433080& a_source);

class Obj1433080
{
public:
    Holder1433080<Base1433080> Function1433080() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
