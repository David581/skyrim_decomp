// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1483270, Function1483270, object, Source1483270, Holder1483270, Base1483270, Item1483270, data, release, Make1483270: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1483270
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1483270(Holder1483270<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1483270()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1483270
{
};

class Item1483270 : public Base1483270
{
};

static_assert(sizeof(Holder1483270<Base1483270>) == 0x10, "Holder1483270 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1483270
{
    void* object;  // 00
};

Holder1483270<Item1483270> Make1483270(const Source1483270& a_source);

class Obj1483270
{
public:
    Holder1483270<Base1483270> Function1483270() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
