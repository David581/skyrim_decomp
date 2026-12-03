// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1433b30, Function1433b30, source, Source1433b30, Holder1433b30, Base1433b30, Item1433b30, data, release, Make1433b30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1433b30
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1433b30(Holder1433b30<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1433b30()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1433b30
{
};

class Item1433b30 : public Base1433b30
{
};

static_assert(sizeof(Holder1433b30<Base1433b30>) == 0x10, "Holder1433b30 size");

// The member the holder is made from; only its address is used here.
struct Source1433b30
{
    std::uint64_t unk00;  // 00
};

Holder1433b30<Item1433b30> Make1433b30(const Source1433b30& a_source);

class Obj1433b30
{
public:
    Holder1433b30<Base1433b30> Function1433b30() const;

    std::uint64_t unk00;   // 00
    Source1433b30 source;  // 08
};
