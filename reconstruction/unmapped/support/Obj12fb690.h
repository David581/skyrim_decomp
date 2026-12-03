// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12fb690, Function12fb690, object, Source12fb690, Holder12fb690, Base12fb690, Item12fb690, data, release, Make12fb690: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12fb690
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12fb690(Holder12fb690<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12fb690()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12fb690
{
};

class Item12fb690 : public Base12fb690
{
};

static_assert(sizeof(Holder12fb690<Base12fb690>) == 0x10, "Holder12fb690 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12fb690
{
    void* object;  // 00
};

Holder12fb690<Item12fb690> Make12fb690(const Source12fb690& a_source);

class Obj12fb690
{
public:
    Holder12fb690<Base12fb690> Function12fb690() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
