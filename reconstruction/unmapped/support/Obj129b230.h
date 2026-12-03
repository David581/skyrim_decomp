// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129b230, Function129b230, source, Source129b230, Holder129b230, Base129b230, Item129b230, data, release, Make129b230: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129b230
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129b230(Holder129b230<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129b230()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129b230
{
};

class Item129b230 : public Base129b230
{
};

static_assert(sizeof(Holder129b230<Base129b230>) == 0x10, "Holder129b230 size");

// The member the holder is made from; only its address is used here.
struct Source129b230
{
    std::uint64_t unk00;  // 00
};

Holder129b230<Item129b230> Make129b230(const Source129b230& a_source);

class Obj129b230
{
public:
    Holder129b230<Base129b230> Function129b230() const;

    std::uint64_t unk00;   // 00
    Source129b230 source;  // 08
};
