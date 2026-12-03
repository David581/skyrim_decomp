// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a5a0 (unmapped/support/Obj125a5a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ca260, Function12ca260, object, Source12ca260, Holder12ca260, Base12ca260, Item12ca260, data, release, Make12ca260: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12ca260
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12ca260(Holder12ca260<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12ca260()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12ca260
{
};

class Item12ca260 : public Base12ca260
{
};

static_assert(sizeof(Holder12ca260<Base12ca260>) == 0x10, "Holder12ca260 size");

// A reference to the object the holder is made from, built here from a raw pointer.
struct Source12ca260
{
    void* object;  // 00
};

Holder12ca260<Item12ca260> Make12ca260(const Source12ca260& a_source);

class Obj12ca260
{
public:
    Holder12ca260<Base12ca260> Function12ca260() const;

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
