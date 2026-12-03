// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1339d50, Function1339d50, unk00, Source1339d50, Holder1339d50, Base1339d50, Item1339d50, data, release, Make1339d50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1339d50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1339d50(Holder1339d50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1339d50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1339d50
{
};

class Item1339d50 : public Base1339d50
{
};

static_assert(sizeof(Holder1339d50<Base1339d50>) == 0x10, "Holder1339d50 size");

// An empty argument that selects what the helper makes.
struct Source1339d50
{
    Source1339d50() {}
};

Holder1339d50<Item1339d50> Make1339d50(const Source1339d50& a_source);

class Obj1339d50
{
public:
    Holder1339d50<Base1339d50> Function1339d50() const;

    std::uint64_t unk00;  // 00
};
