// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj133afc0, Function133afc0, source, Source133afc0, Holder133afc0, Base133afc0, Item133afc0, data, release, Make133afc0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder133afc0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder133afc0(Holder133afc0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder133afc0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base133afc0
{
};

class Item133afc0 : public Base133afc0
{
};

static_assert(sizeof(Holder133afc0<Base133afc0>) == 0x10, "Holder133afc0 size");

// The member the holder is made from; only its address is used here.
struct Source133afc0
{
    std::uint64_t unk00;  // 00
};

Holder133afc0<Item133afc0> Make133afc0(const Source133afc0& a_source);

class Obj133afc0
{
public:
    Holder133afc0<Base133afc0> Function133afc0() const;

    std::uint64_t unk00;   // 00
    Source133afc0 source;  // 08
};
