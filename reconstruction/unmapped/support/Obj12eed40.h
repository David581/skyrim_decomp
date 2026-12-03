// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12eed40, Function12eed40, object, Source12eed40, Holder12eed40, Base12eed40, Item12eed40, data, release, Make12eed40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12eed40
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12eed40(Holder12eed40<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12eed40()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12eed40
{
};

class Item12eed40 : public Base12eed40
{
};

static_assert(sizeof(Holder12eed40<Base12eed40>) == 0x10, "Holder12eed40 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12eed40
{
    void* object;  // 00
};

Holder12eed40<Item12eed40> Make12eed40(const Source12eed40& a_source);

class Obj12eed40
{
public:
    Holder12eed40<Base12eed40> Function12eed40() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
