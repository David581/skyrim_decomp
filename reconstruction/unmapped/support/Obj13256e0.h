// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13256e0, Function13256e0, unk08, Owner13256e0, Item13256e0, owner, link, Holder13256e0, data, release, Registry13256e0, Get13256e0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner13256e0;

// What the holder points to; the function fills in two of its fields.
struct Item13256e0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner13256e0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder13256e0
{
public:
    using Release = void (*)(void*);

    Holder13256e0(Holder13256e0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13256e0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item13256e0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry13256e0
{
public:
    explicit Registry13256e0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder13256e0&& a_item);

    void* ptr;  // 00
};

Registry13256e0 Get13256e0();

class Obj13256e0
{
public:
    explicit Obj13256e0(Owner13256e0* a_owner);
    virtual ~Obj13256e0();  // 00

    static Obj13256e0 Function13256e0(Owner13256e0* a_owner, Holder13256e0&& a_item);

    std::uint64_t unk08;  // 08
};
