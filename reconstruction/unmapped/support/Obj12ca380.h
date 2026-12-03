// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ca380, Function12ca380, unk00, Source12ca380, Holder12ca380, Base12ca380, Item12ca380, data, release, Make12ca380: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ca380
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ca380(Holder12ca380<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ca380()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ca380
{
};

class Item12ca380 : public Base12ca380
{
};

static_assert(sizeof(Holder12ca380<Base12ca380>) == 0x10, "Holder12ca380 size");

// An empty argument that selects what the helper makes.
struct Source12ca380
{
    Source12ca380() {}
};

Holder12ca380<Item12ca380> Make12ca380(const Source12ca380& a_source);

class Obj12ca380
{
public:
    Holder12ca380<Base12ca380> Function12ca380() const;

    std::uint64_t unk00;  // 00
};
