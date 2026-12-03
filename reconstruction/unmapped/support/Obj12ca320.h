// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ca320, Function12ca320, unk00, Source12ca320, Holder12ca320, Base12ca320, Item12ca320, data, release, Make12ca320: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ca320
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ca320(Holder12ca320<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ca320()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ca320
{
};

class Item12ca320 : public Base12ca320
{
};

static_assert(sizeof(Holder12ca320<Base12ca320>) == 0x10, "Holder12ca320 size");

// An empty argument that selects what the helper makes.
struct Source12ca320
{
    Source12ca320() {}
};

Holder12ca320<Item12ca320> Make12ca320(const Source12ca320& a_source);

class Obj12ca320
{
public:
    Holder12ca320<Base12ca320> Function12ca320() const;

    std::uint64_t unk00;  // 00
};
