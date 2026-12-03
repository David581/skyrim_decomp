// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129f190, Function129f190, source, Source129f190, Holder129f190, Base129f190, Item129f190, data, release, Make129f190: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129f190
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129f190(Holder129f190<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129f190()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129f190
{
};

class Item129f190 : public Base129f190
{
};

static_assert(sizeof(Holder129f190<Base129f190>) == 0x10, "Holder129f190 size");

// The member the holder is made from; only its address is used here.
struct Source129f190
{
    std::uint64_t unk00;  // 00
};

Holder129f190<Item129f190> Make129f190(const Source129f190& a_source);

class Obj129f190
{
public:
    Holder129f190<Base129f190> Function129f190() const;

    std::uint64_t unk00;   // 00
    Source129f190 source;  // 08
};
