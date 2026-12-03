// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1423640, Function1423640, object, Source1423640, Holder1423640, Base1423640, Item1423640, data, release, Make1423640: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1423640
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1423640(Holder1423640<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1423640()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1423640
{
};

class Item1423640 : public Base1423640
{
};

static_assert(sizeof(Holder1423640<Base1423640>) == 0x10, "Holder1423640 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1423640
{
    void* object;  // 00
};

Holder1423640<Item1423640> Make1423640(const Source1423640& a_source);

class Obj1423640
{
public:
    Holder1423640<Base1423640> Function1423640() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
