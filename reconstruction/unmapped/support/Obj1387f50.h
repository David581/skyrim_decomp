// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1387f50, Function1387f50, source, Source1387f50, Holder1387f50, Base1387f50, Item1387f50, data, release, Make1387f50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1387f50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1387f50(Holder1387f50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1387f50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1387f50
{
};

class Item1387f50 : public Base1387f50
{
};

static_assert(sizeof(Holder1387f50<Base1387f50>) == 0x10, "Holder1387f50 size");

// The member the holder is made from; only its address is used here.
struct Source1387f50
{
    std::uint64_t unk00;  // 00
};

Holder1387f50<Item1387f50> Make1387f50(const Source1387f50& a_source);

class Obj1387f50
{
public:
    Holder1387f50<Base1387f50> Function1387f50() const;

    std::uint64_t unk00;   // 00
    Source1387f50 source;  // 08
};
