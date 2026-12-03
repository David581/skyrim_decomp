// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13d86b0, Function13d86b0, unk08, Owner13d86b0, Item13d86b0, owner, link, Holder13d86b0, data, release, Registry13d86b0, Get13d86b0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner13d86b0;

// What the holder points to; the function fills in two of its fields.
struct Item13d86b0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner13d86b0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder13d86b0
{
public:
    using Release = void (*)(void*);

    Holder13d86b0(Holder13d86b0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13d86b0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item13d86b0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry13d86b0
{
public:
    explicit Registry13d86b0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder13d86b0&& a_item);

    void* ptr;  // 00
};

Registry13d86b0 Get13d86b0();

class Obj13d86b0
{
public:
    explicit Obj13d86b0(Owner13d86b0* a_owner);
    virtual ~Obj13d86b0();  // 00

    static Obj13d86b0 Function13d86b0(Owner13d86b0* a_owner, Holder13d86b0&& a_item);

    std::uint64_t unk08;  // 08
};
