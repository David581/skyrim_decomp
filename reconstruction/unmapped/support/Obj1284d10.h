// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1284d10, Function1284d10, source, Source1284d10, Holder1284d10, Base1284d10, Item1284d10, data, release, Make1284d10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1284d10
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1284d10(Holder1284d10<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1284d10()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1284d10
{
};

class Item1284d10 : public Base1284d10
{
};

static_assert(sizeof(Holder1284d10<Base1284d10>) == 0x10, "Holder1284d10 size");

// The member the holder is made from; only its address is used here.
struct Source1284d10
{
    std::uint64_t unk00;  // 00
};

Holder1284d10<Item1284d10> Make1284d10(const Source1284d10& a_source);

class Obj1284d10
{
public:
    Holder1284d10<Base1284d10> Function1284d10() const;

    std::uint64_t unk00;   // 00
    Source1284d10 source;  // 08
};
