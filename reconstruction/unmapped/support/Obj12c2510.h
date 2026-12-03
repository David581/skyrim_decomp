// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12c2510, Function12c2510, source, Source12c2510, Holder12c2510, Base12c2510, Item12c2510, data, release, Make12c2510: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12c2510
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12c2510(Holder12c2510<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12c2510()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12c2510
{
};

class Item12c2510 : public Base12c2510
{
};

static_assert(sizeof(Holder12c2510<Base12c2510>) == 0x10, "Holder12c2510 size");

// The member the holder is made from; only its address is used here.
struct Source12c2510
{
    std::uint64_t unk00;  // 00
};

Holder12c2510<Item12c2510> Make12c2510(const Source12c2510& a_source);

class Obj12c2510
{
public:
    Holder12c2510<Base12c2510> Function12c2510() const;

    std::uint64_t unk00;   // 00
    Source12c2510 source;  // 08
};
