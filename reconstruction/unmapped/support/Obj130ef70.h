// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj130ef70, Function130ef70, source, Source130ef70, Holder130ef70, Base130ef70, Item130ef70, data, release, Make130ef70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder130ef70
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder130ef70(Holder130ef70<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder130ef70()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base130ef70
{
};

class Item130ef70 : public Base130ef70
{
};

static_assert(sizeof(Holder130ef70<Base130ef70>) == 0x10, "Holder130ef70 size");

// The member the holder is made from; only its address is used here.
struct Source130ef70
{
    std::uint64_t unk00;  // 00
};

Holder130ef70<Item130ef70> Make130ef70(const Source130ef70& a_source);

class Obj130ef70
{
public:
    Holder130ef70<Base130ef70> Function130ef70() const;

    std::uint64_t unk00;   // 00
    Source130ef70 source;  // 08
};
