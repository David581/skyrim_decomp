// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12af260, Function12af260, unk00, Source12af260, Holder12af260, Base12af260, Item12af260, data, release, Make12af260: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12af260
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12af260(Holder12af260<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12af260()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12af260
{
};

class Item12af260 : public Base12af260
{
};

static_assert(sizeof(Holder12af260<Base12af260>) == 0x10, "Holder12af260 size");

// An empty argument that selects what the helper makes.
struct Source12af260
{
    Source12af260() {}
};

Holder12af260<Item12af260> Make12af260(const Source12af260& a_source);

class Obj12af260
{
public:
    Holder12af260<Base12af260> Function12af260() const;

    std::uint64_t unk00;  // 00
};
