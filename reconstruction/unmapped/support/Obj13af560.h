// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13af560, Function13af560, source, Source13af560, Holder13af560, Base13af560, Item13af560, data, release, Make13af560: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder13af560
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder13af560(Holder13af560<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13af560()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base13af560
{
};

class Item13af560 : public Base13af560
{
};

static_assert(sizeof(Holder13af560<Base13af560>) == 0x10, "Holder13af560 size");

// The member the holder is made from; only its address is used here.
struct Source13af560
{
    std::uint64_t unk00;  // 00
};

Holder13af560<Item13af560> Make13af560(const Source13af560& a_source);

class Obj13af560
{
public:
    Holder13af560<Base13af560> Function13af560() const;

    std::uint64_t unk00;   // 00
    Source13af560 source;  // 08
};
