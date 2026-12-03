// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c9e40, Function12c9e40, object, Source12c9e40, Holder12c9e40, Base12c9e40, Item12c9e40, data, release, Make12c9e40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12c9e40
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12c9e40(Holder12c9e40<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12c9e40()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12c9e40
{
};

class Item12c9e40 : public Base12c9e40
{
};

static_assert(sizeof(Holder12c9e40<Base12c9e40>) == 0x10, "Holder12c9e40 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12c9e40
{
    void* object;  // 00
};

Holder12c9e40<Item12c9e40> Make12c9e40(const Source12c9e40& a_source);

class Obj12c9e40
{
public:
    Holder12c9e40<Base12c9e40> Function12c9e40() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
