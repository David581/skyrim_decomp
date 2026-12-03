// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b1570, Function13b1570, object, Source13b1570, Holder13b1570, Base13b1570, Item13b1570, data, release, Make13b1570: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13b1570
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13b1570(Holder13b1570<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13b1570()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13b1570
{
};

class Item13b1570 : public Base13b1570
{
};

static_assert(sizeof(Holder13b1570<Base13b1570>) == 0x10, "Holder13b1570 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13b1570
{
    void* object;  // 00
};

Holder13b1570<Item13b1570> Make13b1570(const Source13b1570& a_source);

class Obj13b1570
{
public:
    Holder13b1570<Base13b1570> Function13b1570() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
