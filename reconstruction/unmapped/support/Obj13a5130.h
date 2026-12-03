// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a5130, Function13a5130, object, Source13a5130, Holder13a5130, Base13a5130, Item13a5130, data, release, Make13a5130: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13a5130
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13a5130(Holder13a5130<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13a5130()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13a5130
{
};

class Item13a5130 : public Base13a5130
{
};

static_assert(sizeof(Holder13a5130<Base13a5130>) == 0x10, "Holder13a5130 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13a5130
{
    void* object;  // 00
};

Holder13a5130<Item13a5130> Make13a5130(const Source13a5130& a_source);

class Obj13a5130
{
public:
    Holder13a5130<Base13a5130> Function13a5130() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
