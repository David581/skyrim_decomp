// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12b8f00, Function12b8f00, object, Source12b8f00, Holder12b8f00, Base12b8f00, Item12b8f00, data, release, Make12b8f00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12b8f00
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12b8f00(Holder12b8f00<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12b8f00()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12b8f00
{
};

class Item12b8f00 : public Base12b8f00
{
};

static_assert(sizeof(Holder12b8f00<Base12b8f00>) == 0x10, "Holder12b8f00 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12b8f00
{
    void* object;  // 00
};

Holder12b8f00<Item12b8f00> Make12b8f00(const Source12b8f00& a_source);

class Obj12b8f00
{
public:
    Holder12b8f00<Base12b8f00> Function12b8f00() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
