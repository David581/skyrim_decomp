// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bca20, Function12bca20, unk00, Source12bca20, Holder12bca20, Base12bca20, Item12bca20, data, release, Make12bca20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12bca20
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12bca20(Holder12bca20<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12bca20()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12bca20
{
};

class Item12bca20 : public Base12bca20
{
};

static_assert(sizeof(Holder12bca20<Base12bca20>) == 0x10, "Holder12bca20 size");

// An empty argument that selects what the helper makes.
struct Source12bca20
{
    Source12bca20() {}
};

Holder12bca20<Item12bca20> Make12bca20(const Source12bca20& a_source);

class Obj12bca20
{
public:
    Holder12bca20<Base12bca20> Function12bca20() const;

    std::uint64_t unk00;  // 00
};
