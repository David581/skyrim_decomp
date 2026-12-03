// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130f090, Function130f090, source, Source130f090, Holder130f090, Base130f090, Item130f090, data, release, Make130f090: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130f090
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130f090(Holder130f090<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130f090()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130f090
{
};

class Item130f090 : public Base130f090
{
};

static_assert(sizeof(Holder130f090<Base130f090>) == 0x10, "Holder130f090 size");

// The member the holder is made from; only its address is used here.
struct Source130f090
{
    std::uint64_t unk00;  // 00
};

Holder130f090<Item130f090> Make130f090(const Source130f090& a_source);

class Obj130f090
{
public:
    Holder130f090<Base130f090> Function130f090() const;

    std::uint64_t unk00;   // 00
    Source130f090 source;  // 08
};
