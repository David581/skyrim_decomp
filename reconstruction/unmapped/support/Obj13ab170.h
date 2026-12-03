// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ab170, Function13ab170, source, Source13ab170, Holder13ab170, Base13ab170, Item13ab170, data, release, Make13ab170: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13ab170
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13ab170(Holder13ab170<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13ab170()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13ab170
{
};

class Item13ab170 : public Base13ab170
{
};

static_assert(sizeof(Holder13ab170<Base13ab170>) == 0x10, "Holder13ab170 size");

// The member the holder is made from; only its address is used here.
struct Source13ab170
{
    std::uint64_t unk00;  // 00
};

Holder13ab170<Item13ab170> Make13ab170(const Source13ab170& a_source);

class Obj13ab170
{
public:
    Holder13ab170<Base13ab170> Function13ab170() const;

    std::uint64_t unk00;   // 00
    Source13ab170 source;  // 08
};
