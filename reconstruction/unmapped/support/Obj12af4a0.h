// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12af4a0, Function12af4a0, object, Source12af4a0, Holder12af4a0, Base12af4a0, Item12af4a0, data, release, Make12af4a0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12af4a0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12af4a0(Holder12af4a0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12af4a0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12af4a0
{
};

class Item12af4a0 : public Base12af4a0
{
};

static_assert(sizeof(Holder12af4a0<Base12af4a0>) == 0x10, "Holder12af4a0 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12af4a0
{
    void* object;  // 00
};

Holder12af4a0<Item12af4a0> Make12af4a0(const Source12af4a0& a_source);

class Obj12af4a0
{
public:
    Holder12af4a0<Base12af4a0> Function12af4a0() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
