// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c9f60, Function12c9f60, unk00, Source12c9f60, Holder12c9f60, Base12c9f60, Item12c9f60, data, release, Make12c9f60: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12c9f60
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12c9f60(Holder12c9f60<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12c9f60()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12c9f60
{
};

class Item12c9f60 : public Base12c9f60
{
};

static_assert(sizeof(Holder12c9f60<Base12c9f60>) == 0x10, "Holder12c9f60 size");

// An empty argument that selects what the helper makes.
struct Source12c9f60
{
    Source12c9f60() {}
};

Holder12c9f60<Item12c9f60> Make12c9f60(const Source12c9f60& a_source);

class Obj12c9f60
{
public:
    Holder12c9f60<Base12c9f60> Function12c9f60() const;

    std::uint64_t unk00;  // 00
};
