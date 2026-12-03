// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12da760, Function12da760, unk08, Owner12da760, Item12da760, owner, link, Holder12da760, data, release, Registry12da760, Get12da760, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner12da760;

// What the holder points to; the function fills in two of its fields.
struct Item12da760
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner12da760* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder12da760
{
public:
    using Release = void (*)(void*);

    Holder12da760(Holder12da760&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder12da760()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item12da760* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry12da760
{
public:
    explicit Registry12da760(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder12da760&& a_item);

    void* ptr;  // 00
};

Registry12da760 Get12da760();

class Obj12da760
{
public:
    explicit Obj12da760(Owner12da760* a_owner);
    virtual ~Obj12da760();  // 00

    static Obj12da760 Function12da760(Owner12da760* a_owner, Holder12da760&& a_item);

    std::uint64_t unk08;  // 08
};
