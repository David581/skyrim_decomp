// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bc900, Function12bc900, unk00, Source12bc900, Holder12bc900, Base12bc900, Item12bc900, data, release, Make12bc900: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12bc900
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12bc900(Holder12bc900<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12bc900()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12bc900
{
};

class Item12bc900 : public Base12bc900
{
};

static_assert(sizeof(Holder12bc900<Base12bc900>) == 0x10, "Holder12bc900 size");

// An empty argument that selects what the helper makes.
struct Source12bc900
{
    Source12bc900() {}
};

Holder12bc900<Item12bc900> Make12bc900(const Source12bc900& a_source);

class Obj12bc900
{
public:
    Holder12bc900<Base12bc900> Function12bc900() const;

    std::uint64_t unk00;  // 00
};
