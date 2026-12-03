// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj131f2c0, Function131f2c0, unk08, Owner131f2c0, Item131f2c0, owner, link, Holder131f2c0, data, release, Registry131f2c0, Get131f2c0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner131f2c0;

// What the holder points to; the function fills in two of its fields.
struct Item131f2c0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner131f2c0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder131f2c0
{
public:
    using Release = void (*)(void*);

    Holder131f2c0(Holder131f2c0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder131f2c0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item131f2c0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry131f2c0
{
public:
    explicit Registry131f2c0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder131f2c0&& a_item);

    void* ptr;  // 00
};

Registry131f2c0 Get131f2c0();

class Obj131f2c0
{
public:
    explicit Obj131f2c0(Owner131f2c0* a_owner);
    virtual ~Obj131f2c0();  // 00

    static Obj131f2c0 Function131f2c0(Owner131f2c0* a_owner, Holder131f2c0&& a_item);

    std::uint64_t unk08;  // 08
};
