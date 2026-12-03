// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bc840, Function12bc840, unk00, Source12bc840, Holder12bc840, Base12bc840, Item12bc840, data, release, Make12bc840: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12bc840
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12bc840(Holder12bc840<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12bc840()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12bc840
{
};

class Item12bc840 : public Base12bc840
{
};

static_assert(sizeof(Holder12bc840<Base12bc840>) == 0x10, "Holder12bc840 size");

// An empty argument that selects what the helper makes.
struct Source12bc840
{
    Source12bc840() {}
};

Holder12bc840<Item12bc840> Make12bc840(const Source12bc840& a_source);

class Obj12bc840
{
public:
    Holder12bc840<Base12bc840> Function12bc840() const;

    std::uint64_t unk00;  // 00
};
