// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj133b680, Function133b680, source, Source133b680, Holder133b680, Base133b680, Item133b680, data, release, Make133b680: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder133b680
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder133b680(Holder133b680<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder133b680()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base133b680
{
};

class Item133b680 : public Base133b680
{
};

static_assert(sizeof(Holder133b680<Base133b680>) == 0x10, "Holder133b680 size");

// The member the holder is made from; only its address is used here.
struct Source133b680
{
    std::uint64_t unk00;  // 00
};

Holder133b680<Item133b680> Make133b680(const Source133b680& a_source);

class Obj133b680
{
public:
    Holder133b680<Base133b680> Function133b680() const;

    std::uint64_t unk00;   // 00
    Source133b680 source;  // 08
};
