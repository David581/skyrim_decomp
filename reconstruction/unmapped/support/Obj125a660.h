// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj125a660, Function125a660, unk00, Source125a660, Holder125a660, Base125a660, Item125a660, data, release, Make125a660: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder125a660
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder125a660(Holder125a660<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder125a660()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base125a660
{
};

class Item125a660 : public Base125a660
{
};

static_assert(sizeof(Holder125a660<Base125a660>) == 0x10, "Holder125a660 size");

// An empty argument that selects what the helper makes.
struct Source125a660
{
    Source125a660() {}
};

Holder125a660<Item125a660> Make125a660(const Source125a660& a_source);

class Obj125a660
{
public:
    Holder125a660<Base125a660> Function125a660() const;

    std::uint64_t unk00;  // 00
};
