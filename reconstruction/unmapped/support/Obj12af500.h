// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12af500, Function12af500, object, Source12af500, Holder12af500, Base12af500, Item12af500, data, release, Make12af500: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12af500
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12af500(Holder12af500<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12af500()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12af500
{
};

class Item12af500 : public Base12af500
{
};

static_assert(sizeof(Holder12af500<Base12af500>) == 0x10, "Holder12af500 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12af500
{
    void* object;  // 00
};

Holder12af500<Item12af500> Make12af500(const Source12af500& a_source);

class Obj12af500
{
public:
    Holder12af500<Base12af500> Function12af500() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
