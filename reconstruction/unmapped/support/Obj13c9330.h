// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13c9330, Function13c9330, object, Source13c9330, Holder13c9330, Base13c9330, Item13c9330, data, release, Make13c9330: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13c9330
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13c9330(Holder13c9330<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13c9330()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13c9330
{
};

class Item13c9330 : public Base13c9330
{
};

static_assert(sizeof(Holder13c9330<Base13c9330>) == 0x10, "Holder13c9330 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13c9330
{
    void* object;  // 00
};

Holder13c9330<Item13c9330> Make13c9330(const Source13c9330& a_source);

class Obj13c9330
{
public:
    Holder13c9330<Base13c9330> Function13c9330() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
