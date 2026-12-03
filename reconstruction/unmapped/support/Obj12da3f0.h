// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12da3f0, Function12da3f0, unk08, Owner12da3f0, Item12da3f0, owner, link, Holder12da3f0, data, release, Registry12da3f0, Get12da3f0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12da3f0;

// What the holder points to; the function fills in two of its fields.
struct Item12da3f0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12da3f0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12da3f0
{
public:
    using Release = void (*)(void*);

    Holder12da3f0(Holder12da3f0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12da3f0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12da3f0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12da3f0
{
public:
    explicit Registry12da3f0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12da3f0&& a_item);

    void* ptr;  // 00
};

Registry12da3f0 Get12da3f0();

class Obj12da3f0
{
public:
    explicit Obj12da3f0(Owner12da3f0* a_owner);
    virtual ~Obj12da3f0();  // 00

    static Obj12da3f0 Function12da3f0(Owner12da3f0* a_owner, Holder12da3f0&& a_item);

    std::uint64_t unk08;  // 08
};
