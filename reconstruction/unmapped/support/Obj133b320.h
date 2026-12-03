// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj133b320, Function133b320, source, Source133b320, Holder133b320, Base133b320, Item133b320, data, release, Make133b320: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder133b320
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder133b320(Holder133b320<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder133b320()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base133b320
{
};

class Item133b320 : public Base133b320
{
};

static_assert(sizeof(Holder133b320<Base133b320>) == 0x10, "Holder133b320 size");

// The member the holder is made from; only its address is used here.
struct Source133b320
{
    std::uint64_t unk00;  // 00
};

Holder133b320<Item133b320> Make133b320(const Source133b320& a_source);

class Obj133b320
{
public:
    Holder133b320<Base133b320> Function133b320() const;

    std::uint64_t unk00;   // 00
    Source133b320 source;  // 08
};
