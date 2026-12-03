// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12dad90, Function12dad90, unk08, Owner12dad90, Item12dad90, owner, link, Holder12dad90, data, release, Registry12dad90, Get12dad90, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12dad90;

// What the holder points to; the function fills in two of its fields.
struct Item12dad90
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12dad90* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12dad90
{
public:
    using Release = void (*)(void*);

    Holder12dad90(Holder12dad90&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12dad90()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12dad90* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12dad90
{
public:
    explicit Registry12dad90(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12dad90&& a_item);

    void* ptr;  // 00
};

Registry12dad90 Get12dad90();

class Obj12dad90
{
public:
    explicit Obj12dad90(Owner12dad90* a_owner);
    virtual ~Obj12dad90();  // 00

    static Obj12dad90 Function12dad90(Owner12dad90* a_owner, Holder12dad90&& a_item);

    std::uint64_t unk08;  // 08
};
