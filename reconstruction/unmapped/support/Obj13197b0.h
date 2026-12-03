// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13197b0, Function13197b0, unk08, Owner13197b0, Item13197b0, owner, link, Holder13197b0, data, release, Registry13197b0, Get13197b0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner13197b0;

// What the holder points to; the function fills in two of its fields.
struct Item13197b0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner13197b0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder13197b0
{
public:
    using Release = void (*)(void*);

    Holder13197b0(Holder13197b0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder13197b0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item13197b0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry13197b0
{
public:
    explicit Registry13197b0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder13197b0&& a_item);

    void* ptr;  // 00
};

Registry13197b0 Get13197b0();

class Obj13197b0
{
public:
    explicit Obj13197b0(Owner13197b0* a_owner);
    virtual ~Obj13197b0();  // 00

    static Obj13197b0 Function13197b0(Owner13197b0* a_owner, Holder13197b0&& a_item);

    std::uint64_t unk08;  // 08
};
