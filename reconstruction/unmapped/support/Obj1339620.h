// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1339620, Function1339620, object, Source1339620, Holder1339620, Base1339620, Item1339620, data, release, Make1339620: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1339620
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1339620(Holder1339620<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1339620()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1339620
{
};

class Item1339620 : public Base1339620
{
};

static_assert(sizeof(Holder1339620<Base1339620>) == 0x10, "Holder1339620 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source1339620
{
    void* object;  // 00
};

Holder1339620<Item1339620> Make1339620(const Source1339620& a_source);

class Obj1339620
{
public:
    Holder1339620<Base1339620> Function1339620() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
