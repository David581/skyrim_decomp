// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj141f790, Function141f790, source, Source141f790, Holder141f790, Base141f790, Item141f790, data, release, Make141f790: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder141f790
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder141f790(Holder141f790<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder141f790()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base141f790
{
};

class Item141f790 : public Base141f790
{
};

static_assert(sizeof(Holder141f790<Base141f790>) == 0x10, "Holder141f790 size");

// The member the holder is made from; only its address is used here.
struct Source141f790
{
    std::uint64_t unk00;  // 00
};

Holder141f790<Item141f790> Make141f790(const Source141f790& a_source);

class Obj141f790
{
public:
    Holder141f790<Base141f790> Function141f790() const;

    std::uint64_t unk00;   // 00
    Source141f790 source;  // 08
};
