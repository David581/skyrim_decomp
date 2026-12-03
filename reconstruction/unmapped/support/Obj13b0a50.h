// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13b0a50, Function13b0a50, object, Source13b0a50, Holder13b0a50, Base13b0a50, Item13b0a50, data, release, Make13b0a50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13b0a50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13b0a50(Holder13b0a50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13b0a50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13b0a50
{
};

class Item13b0a50 : public Base13b0a50
{
};

static_assert(sizeof(Holder13b0a50<Base13b0a50>) == 0x10, "Holder13b0a50 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source13b0a50
{
    void* object;  // 00
};

Holder13b0a50<Item13b0a50> Make13b0a50(const Source13b0a50& a_source);

class Obj13b0a50
{
public:
    Holder13b0a50<Base13b0a50> Function13b0a50() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
