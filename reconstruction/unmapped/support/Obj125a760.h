// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj125a760, Function125a760, source, Source125a760, Holder125a760, Base125a760, Item125a760, data, release, Make125a760: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder125a760
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder125a760(Holder125a760<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder125a760()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base125a760
{
};

class Item125a760 : public Base125a760
{
};

static_assert(sizeof(Holder125a760<Base125a760>) == 0x10, "Holder125a760 size");

// The member the holder is made from; only its address is used here.
struct Source125a760
{
    std::uint64_t unk00;  // 00
};

Holder125a760<Item125a760> Make125a760(const Source125a760& a_source);

class Obj125a760
{
public:
    Holder125a760<Base125a760> Function125a760() const;

    std::uint64_t unk00;   // 00
    Source125a760 source;  // 08
};
