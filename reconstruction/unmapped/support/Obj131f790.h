// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj131f790, Function131f790, unk08, Owner131f790, Item131f790, owner, link, Holder131f790, data, release, Registry131f790, Get131f790, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner131f790;

// What the holder points to; the function fills in two of its fields.
struct Item131f790
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner131f790* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder131f790
{
public:
    using Release = void (*)(void*);

    Holder131f790(Holder131f790&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder131f790()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item131f790* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry131f790
{
public:
    explicit Registry131f790(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder131f790&& a_item);

    void* ptr;  // 00
};

Registry131f790 Get131f790();

class Obj131f790
{
public:
    explicit Obj131f790(Owner131f790* a_owner);
    virtual ~Obj131f790();  // 00

    static Obj131f790 Function131f790(Owner131f790* a_owner, Holder131f790&& a_item);

    std::uint64_t unk08;  // 08
};
