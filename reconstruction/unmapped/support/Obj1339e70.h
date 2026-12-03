// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1339e70, Function1339e70, unk00, Source1339e70, Holder1339e70, Base1339e70, Item1339e70, data, release, Make1339e70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1339e70
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1339e70(Holder1339e70<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1339e70()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1339e70
{
};

class Item1339e70 : public Base1339e70
{
};

static_assert(sizeof(Holder1339e70<Base1339e70>) == 0x10, "Holder1339e70 size");

// An empty argument that selects what the helper makes.
struct Source1339e70
{
    Source1339e70() {}
};

Holder1339e70<Item1339e70> Make1339e70(const Source1339e70& a_source);

class Obj1339e70
{
public:
    Holder1339e70<Base1339e70> Function1339e70() const;

    std::uint64_t unk00;  // 00
};
