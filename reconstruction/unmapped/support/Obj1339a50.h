// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1339a50, Function1339a50, unk00, Source1339a50, Holder1339a50, Base1339a50, Item1339a50, data, release, Make1339a50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1339a50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1339a50(Holder1339a50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1339a50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1339a50
{
};

class Item1339a50 : public Base1339a50
{
};

static_assert(sizeof(Holder1339a50<Base1339a50>) == 0x10, "Holder1339a50 size");

// An empty argument that selects what the helper makes.
struct Source1339a50
{
    Source1339a50() {}
};

Holder1339a50<Item1339a50> Make1339a50(const Source1339a50& a_source);

class Obj1339a50
{
public:
    Holder1339a50<Base1339a50> Function1339a50() const;

    std::uint64_t unk00;  // 00
};
