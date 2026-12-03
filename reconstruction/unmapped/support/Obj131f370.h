// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj131f370, Function131f370, unk08, Owner131f370, Item131f370, owner, link, Holder131f370, data, release, Registry131f370, Get131f370, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner131f370;

// What the holder points to; the function fills in two of its fields.
struct Item131f370
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner131f370* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder131f370
{
public:
    using Release = void (*)(void*);

    Holder131f370(Holder131f370&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder131f370()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item131f370* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry131f370
{
public:
    explicit Registry131f370(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder131f370&& a_item);

    void* ptr;  // 00
};

Registry131f370 Get131f370();

class Obj131f370
{
public:
    explicit Obj131f370(Owner131f370* a_owner);
    virtual ~Obj131f370();  // 00

    static Obj131f370 Function131f370(Owner131f370* a_owner, Holder131f370&& a_item);

    std::uint64_t unk08;  // 08
};
