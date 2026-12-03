// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1284040, Function1284040, unk00, Source1284040, Holder1284040, Base1284040, Item1284040, data, release, Make1284040: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1284040
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1284040(Holder1284040<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1284040()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1284040
{
};

class Item1284040 : public Base1284040
{
};

static_assert(sizeof(Holder1284040<Base1284040>) == 0x10, "Holder1284040 size");

// An empty argument that selects what the helper makes.
struct Source1284040
{
    Source1284040() {}
};

Holder1284040<Item1284040> Make1284040(const Source1284040& a_source);

class Obj1284040
{
public:
    Holder1284040<Base1284040> Function1284040() const;

    std::uint64_t unk00;  // 00
};
