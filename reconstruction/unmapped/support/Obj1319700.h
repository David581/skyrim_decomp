// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1319700, Function1319700, unk08, Owner1319700, Item1319700, owner, link, Holder1319700, data, release, Registry1319700, Get1319700, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner1319700;

// What the holder points to; the function fills in two of its fields.
struct Item1319700
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner1319700* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder1319700
{
public:
    using Release = void (*)(void*);

    Holder1319700(Holder1319700&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1319700()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item1319700* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry1319700
{
public:
    explicit Registry1319700(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder1319700&& a_item);

    void* ptr;  // 00
};

Registry1319700 Get1319700();

class Obj1319700
{
public:
    explicit Obj1319700(Owner1319700* a_owner);
    virtual ~Obj1319700();  // 00

    static Obj1319700 Function1319700(Owner1319700* a_owner, Holder1319700&& a_item);

    std::uint64_t unk08;  // 08
};
