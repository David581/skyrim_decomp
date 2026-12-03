// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ca080, Function12ca080, unk00, Source12ca080, Holder12ca080, Base12ca080, Item12ca080, data, release, Make12ca080: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ca080
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ca080(Holder12ca080<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ca080()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ca080
{
};

class Item12ca080 : public Base12ca080
{
};

static_assert(sizeof(Holder12ca080<Base12ca080>) == 0x10, "Holder12ca080 size");

// An empty argument that selects what the helper makes.
struct Source12ca080
{
    Source12ca080() {}
};

Holder12ca080<Item12ca080> Make12ca080(const Source12ca080& a_source);

class Obj12ca080
{
public:
    Holder12ca080<Base12ca080> Function12ca080() const;

    std::uint64_t unk00;  // 00
};
