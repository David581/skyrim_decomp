// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129ece0, Function129ece0, object, Source129ece0, Holder129ece0, Base129ece0, Item129ece0, data, release, Make129ece0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129ece0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129ece0(Holder129ece0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129ece0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129ece0
{
};

class Item129ece0 : public Base129ece0
{
};

static_assert(sizeof(Holder129ece0<Base129ece0>) == 0x10, "Holder129ece0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source129ece0
{
    void* object;  // 00
};

Holder129ece0<Item129ece0> Make129ece0(const Source129ece0& a_source);

class Obj129ece0
{
public:
    Holder129ece0<Base129ece0> Function129ece0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
