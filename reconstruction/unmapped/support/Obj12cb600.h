// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12cb600, Function12cb600, source, Source12cb600, Holder12cb600, Base12cb600, Item12cb600, data, release, Make12cb600: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12cb600
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12cb600(Holder12cb600<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12cb600()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12cb600
{
};

class Item12cb600 : public Base12cb600
{
};

static_assert(sizeof(Holder12cb600<Base12cb600>) == 0x10, "Holder12cb600 size");

// The member the holder is made from; only its address is used here.
struct Source12cb600
{
    std::uint64_t unk00;  // 00
};

Holder12cb600<Item12cb600> Make12cb600(const Source12cb600& a_source);

class Obj12cb600
{
public:
    Holder12cb600<Base12cb600> Function12cb600() const;

    std::uint64_t unk00;   // 00
    Source12cb600 source;  // 08
};
