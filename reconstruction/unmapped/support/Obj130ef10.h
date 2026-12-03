// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130ef10, Function130ef10, source, Source130ef10, Holder130ef10, Base130ef10, Item130ef10, data, release, Make130ef10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130ef10
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130ef10(Holder130ef10<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130ef10()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130ef10
{
};

class Item130ef10 : public Base130ef10
{
};

static_assert(sizeof(Holder130ef10<Base130ef10>) == 0x10, "Holder130ef10 size");

// The member the holder is made from; only its address is used here.
struct Source130ef10
{
    std::uint64_t unk00;  // 00
};

Holder130ef10<Item130ef10> Make130ef10(const Source130ef10& a_source);

class Obj130ef10
{
public:
    Holder130ef10<Base130ef10> Function130ef10() const;

    std::uint64_t unk00;   // 00
    Source130ef10 source;  // 08
};
