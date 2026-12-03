// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ca000, Function13ca000, source, Source13ca000, Holder13ca000, Base13ca000, Item13ca000, data, release, Make13ca000: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13ca000
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13ca000(Holder13ca000<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13ca000()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13ca000
{
};

class Item13ca000 : public Base13ca000
{
};

static_assert(sizeof(Holder13ca000<Base13ca000>) == 0x10, "Holder13ca000 size");

// The member the holder is made from; only its address is used here.
struct Source13ca000
{
    std::uint64_t unk00;  // 00
};

Holder13ca000<Item13ca000> Make13ca000(const Source13ca000& a_source);

class Obj13ca000
{
public:
    Holder13ca000<Base13ca000> Function13ca000() const;

    std::uint64_t unk00;   // 00
    Source13ca000 source;  // 08
};
