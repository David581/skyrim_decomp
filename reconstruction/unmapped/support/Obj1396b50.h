// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1396b50, Function1396b50, source, Source1396b50, Holder1396b50, Base1396b50, Item1396b50, data, release, Make1396b50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1396b50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1396b50(Holder1396b50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1396b50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1396b50
{
};

class Item1396b50 : public Base1396b50
{
};

static_assert(sizeof(Holder1396b50<Base1396b50>) == 0x10, "Holder1396b50 size");

// The member the holder is made from; only its address is used here.
struct Source1396b50
{
    std::uint64_t unk00;  // 00
};

Holder1396b50<Item1396b50> Make1396b50(const Source1396b50& a_source);

class Obj1396b50
{
public:
    Holder1396b50<Base1396b50> Function1396b50() const;

    std::uint64_t unk00;   // 00
    Source1396b50 source;  // 08
};
