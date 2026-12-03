// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj133b440, Function133b440, source, Source133b440, Holder133b440, Base133b440, Item133b440, data, release, Make133b440: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder133b440
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder133b440(Holder133b440<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder133b440()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base133b440
{
};

class Item133b440 : public Base133b440
{
};

static_assert(sizeof(Holder133b440<Base133b440>) == 0x10, "Holder133b440 size");

// The member the holder is made from; only its address is used here.
struct Source133b440
{
    std::uint64_t unk00;  // 00
};

Holder133b440<Item133b440> Make133b440(const Source133b440& a_source);

class Obj133b440
{
public:
    Holder133b440<Base133b440> Function133b440() const;

    std::uint64_t unk00;   // 00
    Source133b440 source;  // 08
};
