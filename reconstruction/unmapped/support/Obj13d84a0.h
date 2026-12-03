// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13d84a0, Function13d84a0, unk08, Owner13d84a0, Item13d84a0, owner, link, Holder13d84a0, data, release, Registry13d84a0, Get13d84a0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner13d84a0;

// What the holder points to; the function fills in two of its fields.
struct Item13d84a0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner13d84a0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder13d84a0
{
public:
    using Release = void (*)(void*);

    Holder13d84a0(Holder13d84a0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13d84a0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item13d84a0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry13d84a0
{
public:
    explicit Registry13d84a0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder13d84a0&& a_item);

    void* ptr;  // 00
};

Registry13d84a0 Get13d84a0();

class Obj13d84a0
{
public:
    explicit Obj13d84a0(Owner13d84a0* a_owner);
    virtual ~Obj13d84a0();  // 00

    static Obj13d84a0 Function13d84a0(Owner13d84a0* a_owner, Holder13d84a0&& a_item);

    std::uint64_t unk08;  // 08
};
