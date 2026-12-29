// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Counted15de9f0, CountedRef15de9f0, Item15de9f0, DeleteAll15de9f0, g_items369adc8, Release, Drop, resource, refCount, pointer, name, unk08, unk10, unk18, unk40: GUESS(low) STANDIN
// g_items369adc8: other merged units see the same global as g_pointers369adc8 and as g_entries369adc8, without the type of the elements
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <string>
#include <vector>

// A reference counted object.
class Counted15de9f0
{
public:
    virtual ~Counted15de9f0();  // 00

    // Drops one reference and deletes the object when it was the last.
    void Release()
    {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {  // atomic: the count is shared between threads
            delete this;
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(Counted15de9f0, refCount) == 0x08, "Counted15de9f0::refCount offset");

// Holds one reference to a counted object.
class CountedRef15de9f0
{
public:
    CountedRef15de9f0& operator=(std::nullptr_t)
    {
        Drop();
        pointer = nullptr;
        return *this;
    }
    ~CountedRef15de9f0() { Drop(); }

    void Drop()
    {
        if (pointer) {
            pointer->Release();
        }
    }

    Counted15de9f0* pointer;  // 00
};

// One entry of the list.
class Item15de9f0
{
public:
    ~Item15de9f0()
    {
        // The entry gives its resource up before the members are destroyed.
        resource = nullptr;
        unk08 = 0;
    }

    CountedRef15de9f0 resource;  // 00
    std::uint64_t     unk08;     // 08
    void*             unk10;     // 10
    void*             unk18;     // 18
    std::string       name;      // 20
    std::uint64_t     unk40;     // 40
};
static_assert(offsetof(Item15de9f0, name) == 0x20, "Item15de9f0::name offset");
static_assert(sizeof(Item15de9f0) == 0x48, "Item15de9f0 size");

extern std::vector<Item15de9f0*> g_items369adc8;  // data at 0x369adc8

void DeleteAll15de9f0();  // compared: 0x15de9f0
