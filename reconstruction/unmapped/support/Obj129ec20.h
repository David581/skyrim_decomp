// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129ec20, Function129ec20, object, Source129ec20, Holder129ec20, Base129ec20, Item129ec20, data, release, Make129ec20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129ec20
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129ec20(Holder129ec20<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129ec20()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129ec20
{
};

class Item129ec20 : public Base129ec20
{
};

static_assert(sizeof(Holder129ec20<Base129ec20>) == 0x10, "Holder129ec20 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source129ec20
{
    void* object;  // 00
};

Holder129ec20<Item129ec20> Make129ec20(const Source129ec20& a_source);

class Obj129ec20
{
public:
    Holder129ec20<Base129ec20> Function129ec20() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
