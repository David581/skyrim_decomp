// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj12db3c0, Function12db3c0, unk08, Owner12db3c0, Item12db3c0, owner, link, Holder12db3c0, data, release, Registry12db3c0, Get12da3f0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
// Get12da3f0: the same helper the matched twin at 0x12da3f0 calls, named after that twin (its first known
// caller), not after its own address; each unit declares its own registry stand-in, so the return type is spelled per unit.
#pragma once
#include <cstdint>

class Owner12db3c0;

// What the holder points to; the function fills in two of its fields.
struct Item12db3c0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x940];  // 80
    Owner12db3c0* owner;        // 9C0
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12db3c0
{
public:
    using Release = void (*)(void*);

    Holder12db3c0(Holder12db3c0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12db3c0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12db3c0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12db3c0
{
public:
    explicit Registry12db3c0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12db3c0&& a_item);

    void* ptr;  // 00
};

Registry12db3c0 Get12da3f0();

class Obj12db3c0
{
public:
    explicit Obj12db3c0(Owner12db3c0* a_owner);
    virtual ~Obj12db3c0();  // 00

    static Obj12db3c0 Function12db3c0(Owner12db3c0* a_owner, Holder12db3c0&& a_item);

    std::uint64_t unk08;  // 08
};
