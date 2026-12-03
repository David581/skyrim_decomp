// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125a600, Function125a600, unk00, Source125a600, Holder125a600, Base125a600, Item125a600, data, release, Make125a600: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder125a600
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder125a600(Holder125a600<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder125a600()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base125a600
{
};

class Item125a600 : public Base125a600
{
};
static_assert(sizeof(Holder125a600<Base125a600>) == 0x10, "Holder125a600 size");

// An empty argument that selects what the helper makes.
struct Source125a600
{
    Source125a600() {}
};

Holder125a600<Item125a600> Make125a600(const Source125a600& a_source);

class Obj125a600
{
public:
    Holder125a600<Base125a600> Function125a600() const;

    std::uint64_t unk00;  // 00
};
