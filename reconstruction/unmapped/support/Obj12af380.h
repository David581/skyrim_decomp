// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12af380, Function12af380, unk00, Source12af380, Holder12af380, Base12af380, Item12af380, data, release, Make12af380: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12af380
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12af380(Holder12af380<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12af380()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12af380
{
};

class Item12af380 : public Base12af380
{
};

static_assert(sizeof(Holder12af380<Base12af380>) == 0x10, "Holder12af380 size");

// An empty argument that selects what the helper makes.
struct Source12af380
{
    Source12af380() {}
};

Holder12af380<Item12af380> Make12af380(const Source12af380& a_source);

class Obj12af380
{
public:
    Holder12af380<Base12af380> Function12af380() const;

    std::uint64_t unk00;  // 00
};
