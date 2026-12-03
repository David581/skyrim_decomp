// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12da3f0 (unmapped/support/Obj12da3f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj131f160, Function131f160, unk08, Owner131f160, Item131f160, owner, link, Holder131f160, data, release, Registry131f160, Get131f160, Add, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Owner131f160;

// What the holder points to; the function fills in two of its fields.
struct Item131f160
{
    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t link;         // 78
    std::uint8_t  unk80[0x10];  // 80
    Owner131f160* owner;        // 90
};

// An item and the function that releases it. Moving hands both over; the destructor runs
// the function once.
class Holder131f160
{
public:
    using Release = void (*)(void*);

    Holder131f160(Holder131f160&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder131f160()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    Item131f160* data;     // 00
    Release      release;  // 08
};

// A handle to the registry the item is added to; it may be empty.
class Registry131f160
{
public:
    explicit Registry131f160(void* a_ptr) :
        ptr(a_ptr)
    {}

    void Add(Holder131f160&& a_item);

    void* ptr;  // 00
};

Registry131f160 Get131f160();

class Obj131f160
{
public:
    explicit Obj131f160(Owner131f160* a_owner);
    virtual ~Obj131f160();  // 00

    static Obj131f160 Function131f160(Owner131f160* a_owner, Holder131f160&& a_item);

    std::uint64_t unk08;  // 08
};
