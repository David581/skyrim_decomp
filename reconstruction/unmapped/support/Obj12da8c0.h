// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12da8c0, Function12da8c0, unk08, Owner12da8c0, Item12da8c0, owner, link, Holder12da8c0, data, release, Registry12da8c0, Get12da8c0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12da8c0;

// What the holder points to; the function fills in two of its fields.
struct Item12da8c0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12da8c0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12da8c0
{
public:
    using Release = void (*)(void*);

    Holder12da8c0(Holder12da8c0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12da8c0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12da8c0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12da8c0
{
public:
    explicit Registry12da8c0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12da8c0&& a_item);

    void* ptr;  // 00
};

Registry12da8c0 Get12da8c0();

class Obj12da8c0
{
public:
    explicit Obj12da8c0(Owner12da8c0* a_owner);
    virtual ~Obj12da8c0();  // 00

    static Obj12da8c0 Function12da8c0(Owner12da8c0* a_owner, Holder12da8c0&& a_item);

    std::uint64_t unk08;  // 08
};
