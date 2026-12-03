// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1423b80, Function1423b80, source, Source1423b80, Holder1423b80, Base1423b80, Item1423b80, data, release, Make1423b80: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1423b80
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1423b80(Holder1423b80<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1423b80()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1423b80
{
};

class Item1423b80 : public Base1423b80
{
};

static_assert(sizeof(Holder1423b80<Base1423b80>) == 0x10, "Holder1423b80 size");

// The member the holder is made from; only its address is used here.
struct Source1423b80
{
    std::uint64_t unk00;  // 00
};

Holder1423b80<Item1423b80> Make1423b80(const Source1423b80& a_source);

class Obj1423b80
{
public:
    Holder1423b80<Base1423b80> Function1423b80() const;

    std::uint64_t unk00;   // 00
    Source1423b80 source;  // 08
};
