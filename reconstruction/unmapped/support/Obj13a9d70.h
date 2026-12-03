// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a9d70, Function13a9d70, object, Source13a9d70, Holder13a9d70, Base13a9d70, Item13a9d70, data, release, Make13a9d70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13a9d70
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13a9d70(Holder13a9d70<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13a9d70()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13a9d70
{
};

class Item13a9d70 : public Base13a9d70
{
};

static_assert(sizeof(Holder13a9d70<Base13a9d70>) == 0x10, "Holder13a9d70 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13a9d70
{
    void* object;  // 00
};

Holder13a9d70<Item13a9d70> Make13a9d70(const Source13a9d70& a_source);

class Obj13a9d70
{
public:
    Holder13a9d70<Base13a9d70> Function13a9d70() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
