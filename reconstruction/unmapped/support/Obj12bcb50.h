// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a600 (unmapped/support/Obj125a600): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12bcb50, Function12bcb50, unk00, Source12bcb50, Holder12bcb50, Base12bcb50, Item12bcb50, data, release, Make12bcb50: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder12bcb50
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder12bcb50(Holder12bcb50<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12bcb50()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base12bcb50
{
};

class Item12bcb50 : public Base12bcb50
{
};

static_assert(sizeof(Holder12bcb50<Base12bcb50>) == 0x10, "Holder12bcb50 size");

// An empty argument that selects what the helper makes.
struct Source12bcb50
{
    Source12bcb50() {}
};

Holder12bcb50<Item12bcb50> Make12bcb50(const Source12bcb50& a_source);

class Obj12bcb50
{
public:
    Holder12bcb50<Base12bcb50> Function12bcb50() const;

    std::uint64_t unk00;  // 00
};
