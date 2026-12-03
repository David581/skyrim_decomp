// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12dab80, Function12dab80, unk08, Owner12dab80, Item12dab80, owner, link, Holder12dab80, data, release, Registry12dab80, Get12dab80, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12dab80;

// What the holder points to; the function fills in two of its fields.
struct Item12dab80
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12dab80* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12dab80
{
public:
    using Release = void (*)(void*);

    Holder12dab80(Holder12dab80&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12dab80()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12dab80* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12dab80
{
public:
    explicit Registry12dab80(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12dab80&& a_item);

    void* ptr;  // 00
};

Registry12dab80 Get12dab80();

class Obj12dab80
{
public:
    explicit Obj12dab80(Owner12dab80* a_owner);
    virtual ~Obj12dab80();  // 00

    static Obj12dab80 Function12dab80(Owner12dab80* a_owner, Holder12dab80&& a_item);

    std::uint64_t unk08;  // 08
};
