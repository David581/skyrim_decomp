// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12af200, Function12af200, object, Source12af200, Holder12af200, Base12af200, Item12af200, data, release, Make12af200: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12af200
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12af200(Holder12af200<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12af200()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12af200
{
};

class Item12af200 : public Base12af200
{
};

static_assert(sizeof(Holder12af200<Base12af200>) == 0x10, "Holder12af200 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12af200
{
    void* object;  // 00
};

Holder12af200<Item12af200> Make12af200(const Source12af200& a_source);

class Obj12af200
{
public:
    Holder12af200<Base12af200> Function12af200() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
