// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12db1b0, Function12db1b0, unk08, Owner12db1b0, Item12db1b0, owner, link, Holder12db1b0, data, release, Registry12db1b0, Get12db1b0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12db1b0;

// What the holder points to; the function fills in two of its fields.
struct Item12db1b0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12db1b0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12db1b0
{
public:
    using Release = void (*)(void*);

    Holder12db1b0(Holder12db1b0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12db1b0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12db1b0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12db1b0
{
public:
    explicit Registry12db1b0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12db1b0&& a_item);

    void* ptr;  // 00
};

Registry12db1b0 Get12db1b0();

class Obj12db1b0
{
public:
    explicit Obj12db1b0(Owner12db1b0* a_owner);
    virtual ~Obj12db1b0();  // 00

    static Obj12db1b0 Function12db1b0(Owner12db1b0* a_owner, Holder12db1b0&& a_item);

    std::uint64_t unk08;  // 08
};
