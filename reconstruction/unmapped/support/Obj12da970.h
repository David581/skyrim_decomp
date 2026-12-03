// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12da970, Function12da970, unk08, Owner12da970, Item12da970, owner, link, Holder12da970, data, release, Registry12da970, Get12da970, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12da970;

// What the holder points to; the function fills in two of its fields.
struct Item12da970
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12da970* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12da970
{
public:
    using Release = void (*)(void*);

    Holder12da970(Holder12da970&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12da970()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12da970* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12da970
{
public:
    explicit Registry12da970(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12da970&& a_item);

    void* ptr;  // 00
};

Registry12da970 Get12da970();

class Obj12da970
{
public:
    explicit Obj12da970(Owner12da970* a_owner);
    virtual ~Obj12da970();  // 00

    static Obj12da970 Function12da970(Owner12da970* a_owner, Holder12da970&& a_item);

    std::uint64_t unk08;  // 08
};
