// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130e250, Function130e250, object, Source130e250, Holder130e250, Base130e250, Item130e250, data, release, Make130e250: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130e250
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130e250(Holder130e250<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130e250()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130e250
{
};

class Item130e250 : public Base130e250
{
};

static_assert(sizeof(Holder130e250<Base130e250>) == 0x10, "Holder130e250 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source130e250
{
    void* object;  // 00
};

Holder130e250<Item130e250> Make130e250(const Source130e250& a_source);

class Obj130e250
{
public:
    Holder130e250<Base130e250> Function130e250() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
