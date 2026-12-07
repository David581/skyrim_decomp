// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12da3f0 (reconstruction/unmapped/support/Obj12da3f0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj131f840, Function131f840, unk08, Owner131f840, Item131f840, owner, link, Holder131f840, data, release, Registry131f840, Get12da3f0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
// Get12da3f0: the same helper the matched twin at 0x12da3f0 calls, named after that twin (its first known
// caller), not after its own address; each unit declares its own registry stand-in, so the return type is spelled per unit.
#pragma once
#include <cstdint>

class Owner131f840;

// What the holder points to; the function fills in two of its fields.
struct Item131f840
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x8];  // 80
    Owner131f840* owner;        // 88
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder131f840
{
public:
    using Release = void (*)(void*);

    Holder131f840(Holder131f840&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder131f840()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item131f840* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry131f840
{
public:
    explicit Registry131f840(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder131f840&& a_item);

    void* ptr;  // 00
};

Registry131f840 Get12da3f0();

class Obj131f840
{
public:
    explicit Obj131f840(Owner131f840* a_owner);
    virtual ~Obj131f840();  // 00

    static Obj131f840 Function131f840(Owner131f840* a_owner, Holder131f840&& a_item);

    std::uint64_t unk08;  // 08
};
