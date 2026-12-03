// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj129ab30, Function129ab30, unk00, Source129ab30, Holder129ab30, Base129ab30, Item129ab30, data, release, Make129ab30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder129ab30
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder129ab30(Holder129ab30<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder129ab30()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base129ab30
{
};

class Item129ab30 : public Base129ab30
{
};

static_assert(sizeof(Holder129ab30<Base129ab30>) == 0x10, "Holder129ab30 size");

// An empty argument that selects what the helper makes.
struct Source129ab30
{
    Source129ab30() {}
};

Holder129ab30<Item129ab30> Make129ab30(const Source129ab30& a_source);

class Obj129ab30
{
public:
    Holder129ab30<Base129ab30> Function129ab30() const;

    std::uint64_t unk00;  // 00
};
