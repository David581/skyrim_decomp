// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj141b840, Function141b840, source, Source141b840, Holder141b840, Base141b840, Item141b840, data, release, Make141b840: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder141b840
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder141b840(Holder141b840<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder141b840()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base141b840
{
};

class Item141b840 : public Base141b840
{
};

static_assert(sizeof(Holder141b840<Base141b840>) == 0x10, "Holder141b840 size");

// The member the holder is made from; only its address is used here.
struct Source141b840
{
    std::uint64_t unk00;  // 00
};

Holder141b840<Item141b840> Make141b840(const Source141b840& a_source);

class Obj141b840
{
public:
    Holder141b840<Base141b840> Function141b840() const;

    std::uint64_t unk00;   // 00
    Source141b840 source;  // 08
};
