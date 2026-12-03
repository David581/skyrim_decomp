// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a9e90, Function13a9e90, object, Source13a9e90, Holder13a9e90, Base13a9e90, Item13a9e90, data, release, Make13a9e90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13a9e90
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13a9e90(Holder13a9e90<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13a9e90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13a9e90
{
};

class Item13a9e90 : public Base13a9e90
{
};

static_assert(sizeof(Holder13a9e90<Base13a9e90>) == 0x10, "Holder13a9e90 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13a9e90
{
    void* object;  // 00
};

Holder13a9e90<Item13a9e90> Make13a9e90(const Source13a9e90& a_source);

class Obj13a9e90
{
public:
    Holder13a9e90<Base13a9e90> Function13a9e90() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
