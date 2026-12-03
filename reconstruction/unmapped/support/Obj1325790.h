// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1325790, Function1325790, unk08, Owner1325790, Item1325790, owner, link, Holder1325790, data, release, Registry1325790, Get1325790, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner1325790;

// What the holder points to; the function fills in two of its fields.
struct Item1325790
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner1325790* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder1325790
{
public:
    using Release = void (*)(void*);

    Holder1325790(Holder1325790&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1325790()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item1325790* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry1325790
{
public:
    explicit Registry1325790(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder1325790&& a_item);

    void* ptr;  // 00
};

Registry1325790 Get1325790();

class Obj1325790
{
public:
    explicit Obj1325790(Owner1325790* a_owner);
    virtual ~Obj1325790();  // 00

    static Obj1325790 Function1325790(Owner1325790* a_owner, Holder1325790&& a_item);

    std::uint64_t unk08;  // 08
};
