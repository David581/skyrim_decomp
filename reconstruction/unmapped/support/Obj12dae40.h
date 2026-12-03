// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12dae40, Function12dae40, unk08, Owner12dae40, Item12dae40, owner, link, Holder12dae40, data, release, Registry12dae40, Get12dae40, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12dae40;

// What the holder points to; the function fills in two of its fields.
struct Item12dae40
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12dae40* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12dae40
{
public:
    using Release = void (*)(void*);

    Holder12dae40(Holder12dae40&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12dae40()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12dae40* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12dae40
{
public:
    explicit Registry12dae40(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12dae40&& a_item);

    void* ptr;  // 00
};

Registry12dae40 Get12dae40();

class Obj12dae40
{
public:
    explicit Obj12dae40(Owner12dae40* a_owner);
    virtual ~Obj12dae40();  // 00

    static Obj12dae40 Function12dae40(Owner12dae40* a_owner, Holder12dae40&& a_item);

    std::uint64_t unk08;  // 08
};
