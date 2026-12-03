// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj147b580, Function147b580, source, Source147b580, Holder147b580, Base147b580, Item147b580, data, release, Make147b580: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder147b580
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder147b580(Holder147b580<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder147b580()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base147b580
{
};

class Item147b580 : public Base147b580
{
};

static_assert(sizeof(Holder147b580<Base147b580>) == 0x10, "Holder147b580 size");

// The member the holder is made from; only its address is used here.
struct Source147b580
{
    std::uint64_t unk00;  // 00
};

Holder147b580<Item147b580> Make147b580(const Source147b580& a_source);

class Obj147b580
{
public:
    Holder147b580<Base147b580> Function147b580() const;

    std::uint64_t unk00;   // 00
    Source147b580 source;  // 08
};
