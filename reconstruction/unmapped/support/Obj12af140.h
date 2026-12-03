// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12af140, Function12af140, unk00, Source12af140, Holder12af140, Base12af140, Item12af140, data, release, Make12af140: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12af140
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12af140(Holder12af140<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12af140()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12af140
{
};

class Item12af140 : public Base12af140
{
};

static_assert(sizeof(Holder12af140<Base12af140>) == 0x10, "Holder12af140 size");

// An empty argument that selects what the helper makes.
struct Source12af140
{
    Source12af140() {}
};

Holder12af140<Item12af140> Make12af140(const Source12af140& a_source);

class Obj12af140
{
public:
    Holder12af140<Base12af140> Function12af140() const;

    std::uint64_t unk00;  // 00
};
