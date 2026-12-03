// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ec0f0, Function12ec0f0, object, Source12ec0f0, Holder12ec0f0, Base12ec0f0, Item12ec0f0, data, release, Make12ec0f0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ec0f0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ec0f0(Holder12ec0f0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ec0f0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ec0f0
{
};

class Item12ec0f0 : public Base12ec0f0
{
};

static_assert(sizeof(Holder12ec0f0<Base12ec0f0>) == 0x10, "Holder12ec0f0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12ec0f0
{
    void* object;  // 00
};

Holder12ec0f0<Item12ec0f0> Make12ec0f0(const Source12ec0f0& a_source);

class Obj12ec0f0
{
public:
    Holder12ec0f0<Base12ec0f0> Function12ec0f0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
