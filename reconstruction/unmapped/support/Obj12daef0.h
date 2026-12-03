// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12daef0, Function12daef0, unk08, Owner12daef0, Item12daef0, owner, link, Holder12daef0, data, release, Registry12daef0, Get12daef0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12daef0;

// What the holder points to; the function fills in two of its fields.
struct Item12daef0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12daef0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12daef0
{
public:
    using Release = void (*)(void*);

    Holder12daef0(Holder12daef0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12daef0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12daef0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12daef0
{
public:
    explicit Registry12daef0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12daef0&& a_item);

    void* ptr;  // 00
};

Registry12daef0 Get12daef0();

class Obj12daef0
{
public:
    explicit Obj12daef0(Owner12daef0* a_owner);
    virtual ~Obj12daef0();  // 00

    static Obj12daef0 Function12daef0(Owner12daef0* a_owner, Holder12daef0&& a_item);

    std::uint64_t unk08;  // 08
};
