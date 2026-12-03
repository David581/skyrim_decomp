// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1339c30, Function1339c30, unk00, Source1339c30, Holder1339c30, Base1339c30, Item1339c30, data, release, Make1339c30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1339c30
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1339c30(Holder1339c30<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1339c30()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1339c30
{
};

class Item1339c30 : public Base1339c30
{
};

static_assert(sizeof(Holder1339c30<Base1339c30>) == 0x10, "Holder1339c30 size");

// An empty argument that selects what the helper makes.
struct Source1339c30
{
    Source1339c30() {}
};

Holder1339c30<Item1339c30> Make1339c30(const Source1339c30& a_source);

class Obj1339c30
{
public:
    Holder1339c30<Base1339c30> Function1339c30() const;

    std::uint64_t unk00;  // 00
};
