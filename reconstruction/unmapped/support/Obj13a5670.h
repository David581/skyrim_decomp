// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13a5670, Function13a5670, source, Source13a5670, Holder13a5670, Base13a5670, Item13a5670, data, release, Make13a5670: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13a5670
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13a5670(Holder13a5670<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13a5670()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13a5670
{
};

class Item13a5670 : public Base13a5670
{
};

static_assert(sizeof(Holder13a5670<Base13a5670>) == 0x10, "Holder13a5670 size");

// The member the holder is made from; only its address is used here.
struct Source13a5670
{
    std::uint64_t unk00;  // 00
};

Holder13a5670<Item13a5670> Make13a5670(const Source13a5670& a_source);

class Obj13a5670
{
public:
    Holder13a5670<Base13a5670> Function13a5670() const;

    std::uint64_t unk00;   // 00
    Source13a5670 source;  // 08
};
