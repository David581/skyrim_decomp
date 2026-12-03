// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1310790, Function1310790, unk08, Owner1310790, Item1310790, owner, link, Holder1310790, data, release, Registry1310790, Get1310790, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner1310790;

// What the holder points to; the function fills in two of its fields.
struct Item1310790
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner1310790* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder1310790
{
public:
    using Release = void (*)(void*);

    Holder1310790(Holder1310790&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1310790()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item1310790* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry1310790
{
public:
    explicit Registry1310790(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder1310790&& a_item);

    void* ptr;  // 00
};

Registry1310790 Get1310790();

class Obj1310790
{
public:
    explicit Obj1310790(Owner1310790* a_owner);
    virtual ~Obj1310790();  // 00

    static Obj1310790 Function1310790(Owner1310790* a_owner, Holder1310790&& a_item);

    std::uint64_t unk08;  // 08
};
