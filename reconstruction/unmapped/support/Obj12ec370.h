// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ec370, Function12ec370, source, Source12ec370, Holder12ec370, Base12ec370, Item12ec370, data, release, Make12ec370: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ec370
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ec370(Holder12ec370<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ec370()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ec370
{
};

class Item12ec370 : public Base12ec370
{
};

static_assert(sizeof(Holder12ec370<Base12ec370>) == 0x10, "Holder12ec370 size");

// The member the holder is made from; only its address is used here.
struct Source12ec370
{
    std::uint64_t unk00;  // 00
};

Holder12ec370<Item12ec370> Make12ec370(const Source12ec370& a_source);

class Obj12ec370
{
public:
    Holder12ec370<Base12ec370> Function12ec370() const;

    std::uint64_t unk00;   // 00
    Source12ec370 source;  // 08
};
