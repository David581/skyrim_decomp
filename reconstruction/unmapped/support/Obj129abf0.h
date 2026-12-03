// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129abf0, Function129abf0, unk00, Source129abf0, Holder129abf0, Base129abf0, Item129abf0, data, release, Make129abf0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129abf0
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129abf0(Holder129abf0<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129abf0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129abf0
{
};

class Item129abf0 : public Base129abf0
{
};

static_assert(sizeof(Holder129abf0<Base129abf0>) == 0x10, "Holder129abf0 size");

// An empty argument that selects what the helper makes.
struct Source129abf0
{
    Source129abf0() {}
};

Holder129abf0<Item129abf0> Make129abf0(const Source129abf0& a_source);

class Obj129abf0
{
public:
    Holder129abf0<Base129abf0> Function129abf0() const;

    std::uint64_t unk00;  // 00
};
