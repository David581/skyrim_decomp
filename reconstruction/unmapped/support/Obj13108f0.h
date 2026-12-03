// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13108f0, Function13108f0, unk08, Owner13108f0, Item13108f0, owner, link, Holder13108f0, data, release, Registry13108f0, Get13108f0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner13108f0;

// What the holder points to; the function fills in two of its fields.
struct Item13108f0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner13108f0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder13108f0
{
public:
    using Release = void (*)(void*);

    Holder13108f0(Holder13108f0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13108f0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item13108f0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry13108f0
{
public:
    explicit Registry13108f0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder13108f0&& a_item);

    void* ptr;  // 00
};

Registry13108f0 Get13108f0();

class Obj13108f0
{
public:
    explicit Obj13108f0(Owner13108f0* a_owner);
    virtual ~Obj13108f0();  // 00

    static Obj13108f0 Function13108f0(Owner13108f0* a_owner, Holder13108f0&& a_item);

    std::uint64_t unk08;  // 08
};
