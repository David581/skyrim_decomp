// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1485d50, Function1485d50, source, Source1485d50, Holder1485d50, Base1485d50, Item1485d50, data, release, Make1485d50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1485d50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1485d50(Holder1485d50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1485d50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1485d50
{
};

class Item1485d50 : public Base1485d50
{
};

static_assert(sizeof(Holder1485d50<Base1485d50>) == 0x10, "Holder1485d50 size");

// The member the holder is made from; only its address is used here.
struct Source1485d50
{
    std::uint64_t unk00;  // 00
};

Holder1485d50<Item1485d50> Make1485d50(const Source1485d50& a_source);

class Obj1485d50
{
public:
    Holder1485d50<Base1485d50> Function1485d50() const;

    std::uint64_t unk00;   // 00
    Source1485d50 source;  // 08
};
