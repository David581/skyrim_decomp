// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129ec80, Function129ec80, unk00, Source129ec80, Holder129ec80, Base129ec80, Item129ec80, data, release, Make129ec80: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129ec80
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129ec80(Holder129ec80<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129ec80()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129ec80
{
};

class Item129ec80 : public Base129ec80
{
};

static_assert(sizeof(Holder129ec80<Base129ec80>) == 0x10, "Holder129ec80 size");

// An empty argument that selects what the helper makes.
struct Source129ec80
{
    Source129ec80() {}
};

Holder129ec80<Item129ec80> Make129ec80(const Source129ec80& a_source);

class Obj129ec80
{
public:
    Holder129ec80<Base129ec80> Function129ec80() const;

    std::uint64_t unk00;  // 00
};
