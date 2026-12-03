// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12d3040, Function12d3040, object, Source12d3040, Holder12d3040, Base12d3040, Item12d3040, data, release, Make12d3040: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12d3040
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12d3040(Holder12d3040<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12d3040()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12d3040
{
};

class Item12d3040 : public Base12d3040
{
};

static_assert(sizeof(Holder12d3040<Base12d3040>) == 0x10, "Holder12d3040 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12d3040
{
    void* object;  // 00
};

Holder12d3040<Item12d3040> Make12d3040(const Source12d3040& a_source);

class Obj12d3040
{
public:
    Holder12d3040<Base12d3040> Function12d3040() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
