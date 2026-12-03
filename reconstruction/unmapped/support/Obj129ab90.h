// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129ab90, Function129ab90, object, Source129ab90, Holder129ab90, Base129ab90, Item129ab90, data, release, Make129ab90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129ab90
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129ab90(Holder129ab90<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129ab90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129ab90
{
};

class Item129ab90 : public Base129ab90
{
};

static_assert(sizeof(Holder129ab90<Base129ab90>) == 0x10, "Holder129ab90 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source129ab90
{
    void* object;  // 00
};

Holder129ab90<Item129ab90> Make129ab90(const Source129ab90& a_source);

class Obj129ab90
{
public:
    Holder129ab90<Base129ab90> Function129ab90() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
