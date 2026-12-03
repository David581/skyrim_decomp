// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130f030, Function130f030, source, Source130f030, Holder130f030, Base130f030, Item130f030, data, release, Make130f030: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130f030
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130f030(Holder130f030<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130f030()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130f030
{
};

class Item130f030 : public Base130f030
{
};

static_assert(sizeof(Holder130f030<Base130f030>) == 0x10, "Holder130f030 size");

// The member the holder is made from; only its address is used here.
struct Source130f030
{
    std::uint64_t unk00;  // 00
};

Holder130f030<Item130f030> Make130f030(const Source130f030& a_source);

class Obj130f030
{
public:
    Holder130f030<Base130f030> Function130f030() const;

    std::uint64_t unk00;   // 00
    Source130f030 source;  // 08
};
