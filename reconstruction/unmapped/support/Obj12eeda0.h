// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12eeda0, Function12eeda0, object, Source12eeda0, Holder12eeda0, Base12eeda0, Item12eeda0, data, release, Make12eeda0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12eeda0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12eeda0(Holder12eeda0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12eeda0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12eeda0
{
};

class Item12eeda0 : public Base12eeda0
{
};

static_assert(sizeof(Holder12eeda0<Base12eeda0>) == 0x10, "Holder12eeda0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12eeda0
{
    void* object;  // 00
};

Holder12eeda0<Item12eeda0> Make12eeda0(const Source12eeda0& a_source);

class Obj12eeda0
{
public:
    Holder12eeda0<Base12eeda0> Function12eeda0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
