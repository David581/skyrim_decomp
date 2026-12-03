// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bc960, Function12bc960, unk00, Source12bc960, Holder12bc960, Base12bc960, Item12bc960, data, release, Make12bc960: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12bc960
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12bc960(Holder12bc960<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12bc960()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12bc960
{
};

class Item12bc960 : public Base12bc960
{
};

static_assert(sizeof(Holder12bc960<Base12bc960>) == 0x10, "Holder12bc960 size");

// An empty argument that selects what the helper makes.
struct Source12bc960
{
    Source12bc960() {}
};

Holder12bc960<Item12bc960> Make12bc960(const Source12bc960& a_source);

class Obj12bc960
{
public:
    Holder12bc960<Base12bc960> Function12bc960() const;

    std::uint64_t unk00;  // 00
};
