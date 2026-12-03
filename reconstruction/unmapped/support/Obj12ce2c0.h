// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ce2c0, Function12ce2c0, object, Source12ce2c0, Holder12ce2c0, Base12ce2c0, Item12ce2c0, data, release, Make12ce2c0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ce2c0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ce2c0(Holder12ce2c0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ce2c0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ce2c0
{
};

class Item12ce2c0 : public Base12ce2c0
{
};

static_assert(sizeof(Holder12ce2c0<Base12ce2c0>) == 0x10, "Holder12ce2c0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12ce2c0
{
    void* object;  // 00
};

Holder12ce2c0<Item12ce2c0> Make12ce2c0(const Source12ce2c0& a_source);

class Obj12ce2c0
{
public:
    Holder12ce2c0<Base12ce2c0> Function12ce2c0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
