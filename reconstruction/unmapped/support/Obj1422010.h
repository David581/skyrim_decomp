// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1422010, Function1422010, object, Source1422010, Holder1422010, Base1422010, Item1422010, data, release, Make1422010: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1422010
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1422010(Holder1422010<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1422010()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1422010
{
};

class Item1422010 : public Base1422010
{
};

static_assert(sizeof(Holder1422010<Base1422010>) == 0x10, "Holder1422010 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1422010
{
    void* object;  // 00
};

Holder1422010<Item1422010> Make1422010(const Source1422010& a_source);

class Obj1422010
{
public:
    Holder1422010<Base1422010> Function1422010() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
