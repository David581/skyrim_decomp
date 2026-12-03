// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12a3030, Function12a3030, source, Source12a3030, Holder12a3030, Base12a3030, Item12a3030, data, release, Make12a3030: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12a3030
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12a3030(Holder12a3030<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12a3030()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12a3030
{
};

class Item12a3030 : public Base12a3030
{
};

static_assert(sizeof(Holder12a3030<Base12a3030>) == 0x10, "Holder12a3030 size");

// The member the holder is made from; only its address is used here.
struct Source12a3030
{
    std::uint64_t unk00;  // 00
};

Holder12a3030<Item12a3030> Make12a3030(const Source12a3030& a_source);

class Obj12a3030
{
public:
    Holder12a3030<Base12a3030> Function12a3030() const;

    std::uint64_t unk00;   // 00
    Source12a3030 source;  // 08
};
