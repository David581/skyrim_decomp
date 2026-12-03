// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12daad0, Function12daad0, unk08, Owner12daad0, Item12daad0, owner, link, Holder12daad0, data, release, Registry12daad0, Get12daad0, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12daad0;

// What the holder points to; the function fills in two of its fields.
struct Item12daad0
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12daad0* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12daad0
{
public:
    using Release = void (*)(void*);

    Holder12daad0(Holder12daad0&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12daad0()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12daad0* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12daad0
{
public:
    explicit Registry12daad0(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12daad0&& a_item);

    void* ptr;  // 00
};

Registry12daad0 Get12daad0();

class Obj12daad0
{
public:
    explicit Obj12daad0(Owner12daad0* a_owner);
    virtual ~Obj12daad0();  // 00

    static Obj12daad0 Function12daad0(Owner12daad0* a_owner, Holder12daad0&& a_item);

    std::uint64_t unk08;  // 08
};
