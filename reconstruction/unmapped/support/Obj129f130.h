// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129f130, Function129f130, source, Source129f130, Holder129f130, Base129f130, Item129f130, data, release, Make129f130: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129f130
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129f130(Holder129f130<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129f130()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129f130
{
};

class Item129f130 : public Base129f130
{
};

static_assert(sizeof(Holder129f130<Base129f130>) == 0x10, "Holder129f130 size");

// The member the holder is made from; only its address is used here.
struct Source129f130
{
    std::uint64_t unk00;  // 00
};

Holder129f130<Item129f130> Make129f130(const Source129f130& a_source);

class Obj129f130
{
public:
    Holder129f130<Base129f130> Function129f130() const;

    std::uint64_t unk00;   // 00
    Source129f130 source;  // 08
};
