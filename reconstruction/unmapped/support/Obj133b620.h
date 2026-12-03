// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj133b620, Function133b620, source, Source133b620, Holder133b620, Base133b620, Item133b620, data, release, Make133b620: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder133b620
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder133b620(Holder133b620<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder133b620()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base133b620
{
};

class Item133b620 : public Base133b620
{
};

static_assert(sizeof(Holder133b620<Base133b620>) == 0x10, "Holder133b620 size");

// The member the holder is made from; only its address is used here.
struct Source133b620
{
    std::uint64_t unk00;  // 00
};

Holder133b620<Item133b620> Make133b620(const Source133b620& a_source);

class Obj133b620
{
public:
    Holder133b620<Base133b620> Function133b620() const;

    std::uint64_t unk00;   // 00
    Source133b620 source;  // 08
};
