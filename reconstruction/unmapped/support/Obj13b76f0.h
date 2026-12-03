// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b76f0, Function13b76f0, object, Source13b76f0, Holder13b76f0, Base13b76f0, Item13b76f0, data, release, Make13b76f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13b76f0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13b76f0(Holder13b76f0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13b76f0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13b76f0
{
};

class Item13b76f0 : public Base13b76f0
{
};

static_assert(sizeof(Holder13b76f0<Base13b76f0>) == 0x10, "Holder13b76f0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13b76f0
{
    void* object;  // 00
};

Holder13b76f0<Item13b76f0> Make13b76f0(const Source13b76f0& a_source);

class Obj13b76f0
{
public:
    Holder13b76f0<Base13b76f0> Function13b76f0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
