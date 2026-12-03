// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ec150, Function12ec150, object, Source12ec150, Holder12ec150, Base12ec150, Item12ec150, data, release, Make12ec150: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ec150
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ec150(Holder12ec150<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ec150()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ec150
{
};

class Item12ec150 : public Base12ec150
{
};

static_assert(sizeof(Holder12ec150<Base12ec150>) == 0x10, "Holder12ec150 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12ec150
{
    void* object;  // 00
};

Holder12ec150<Item12ec150> Make12ec150(const Source12ec150& a_source);

class Obj12ec150
{
public:
    Holder12ec150<Base12ec150> Function12ec150() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
