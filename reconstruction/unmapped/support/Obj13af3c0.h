// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13af3c0, Function13af3c0, object, Source13af3c0, Holder13af3c0, Base13af3c0, Item13af3c0, data, release, Make13af3c0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13af3c0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13af3c0(Holder13af3c0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13af3c0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13af3c0
{
};

class Item13af3c0 : public Base13af3c0
{
};

static_assert(sizeof(Holder13af3c0<Base13af3c0>) == 0x10, "Holder13af3c0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13af3c0
{
    void* object;  // 00
};

Holder13af3c0<Item13af3c0> Make13af3c0(const Source13af3c0& a_source);

class Obj13af3c0
{
public:
    Holder13af3c0<Base13af3c0> Function13af3c0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
