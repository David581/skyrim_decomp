// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12b0d50, Function12b0d50, source, Source12b0d50, Holder12b0d50, Base12b0d50, Item12b0d50, data, release, Make12b0d50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12b0d50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12b0d50(Holder12b0d50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12b0d50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12b0d50
{
};

class Item12b0d50 : public Base12b0d50
{
};

static_assert(sizeof(Holder12b0d50<Base12b0d50>) == 0x10, "Holder12b0d50 size");

// The member the holder is made from; only its address is used here.
struct Source12b0d50
{
    std::uint64_t unk00;  // 00
};

Holder12b0d50<Item12b0d50> Make12b0d50(const Source12b0d50& a_source);

class Obj12b0d50
{
public:
    Holder12b0d50<Base12b0d50> Function12b0d50() const;

    std::uint64_t unk00;   // 00
    Source12b0d50 source;  // 08
};
