// Source exposure: mixed (the pinned image listing; through the included header, community headers and sibling locations named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CachedItemOwner_e6ff00, ReleaseItems, CachedItem_e6ff00, ItemLink_e6ff00, RingLink_e6ff00, ItemEntryHash_e6ff00, ItemRef_e6ff00, ItemEntry_e6ff00, RendererView_e6ff00, ItemOwner_e6ff00, ItemPool_e6ff00, ItemBlock_e6ff00: GUESS(low) STANDIN
// FreeMemory_e6ff00, Destroy, a_item, heap, Release, Reset, Forget, renderer, handle, previous, next, item, places, first, second, reference, owner, isRegistered, registration, links, pool: GUESS(low)
// unk00, unk50, data, size, capacity, a_reference, a_mode, a_registration, a_memory, a_entry, link, unk10, Slot00 to Slot33, kDropAll: GUESS(low)
// GHashSetBase, GlobalHashAllocator, GHashsetEntry: from GHashSetBase.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GHashSetBase.h"

struct ItemRef_e6ff00;

// Gives memory back to the library's heap.
inline void FreeMemory_e6ff00(void* a_memory)
{
    GMemoryHeap* heap = GMemory::pGlobalHeap;
    heap->Free(a_memory);
}

// What an item is registered with.
class RendererView_e6ff00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Release(ItemRef_e6ff00* a_reference, std::uint32_t a_mode);  // 1D
};

// The place of an item in the renderer.
struct ItemRef_e6ff00
{
    static constexpr std::uint32_t kDropAll = 3;

    ~ItemRef_e6ff00() { Reset(); }

    // Gives the place back and forgets it.
    void Reset()
    {
        if (renderer) {
            renderer->Release(this, kDropAll);
        }
        renderer = nullptr;
        handle = 0;
    }

    RendererView_e6ff00* renderer;  // 00
    std::uint64_t        handle;    // 08
};

// A block of memory with its size. The elements need no destruction.
struct ItemBlock_e6ff00
{
    ~ItemBlock_e6ff00() { FreeMemory_e6ff00(data); }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// An element of the table in an item.
struct ItemEntry_e6ff00
{
    std::uint64_t unk00[7];  // 00
};

struct ItemEntryHash_e6ff00
{
    UPInt operator()(const ItemEntry_e6ff00& a_entry) const;
};

struct CachedItem_e6ff00
{
    // Destroys an item, if there is one, and gives its memory back to the library's heap.
    static void Destroy(CachedItem_e6ff00* a_item)
    {
        if (a_item) {
            a_item->~CachedItem_e6ff00();
            FreeMemory_e6ff00(a_item);
        }
    }

    GHashSetBase<ItemEntry_e6ff00, ItemEntryHash_e6ff00, GlobalHashAllocator<2>, GHashsetEntry<ItemEntry_e6ff00, ItemEntryHash_e6ff00>> places;  // 00
    ItemBlock_e6ff00 first;      // 08
    ItemBlock_e6ff00 second;     // 20
    ItemRef_e6ff00   reference;  // 38
};
static_assert(offsetof(CachedItem_e6ff00, second) == 0x20, "CachedItem_e6ff00::second offset");
static_assert(offsetof(CachedItem_e6ff00, reference) == 0x38, "CachedItem_e6ff00::reference offset");

struct ItemLink_e6ff00;

// The two neighbours in a ring of links. The ones in the owner are the last and the first link.
struct RingLink_e6ff00
{
    ItemLink_e6ff00* previous;  // 00
    ItemLink_e6ff00* next;      // 08
};

// A link that holds an item.
struct ItemLink_e6ff00 : RingLink_e6ff00
{
    CachedItem_e6ff00* item;  // 10
};

// Where the owner is registered.
class ItemOwner_e6ff00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Forget(void* a_registration);  // 34
};

class ItemPool_e6ff00
{
public:
    void Clear();  // callee at 0xe9ec10

    std::uint64_t unk00;  // 00
};

class CachedItemOwner_e6ff00
{
public:
    void ReleaseItems();  // compared: 0xe6ff00

    std::uint64_t     unk00;            // 00
    ItemOwner_e6ff00* owner;            // 08
    std::uint64_t     unk10[2];         // 10
    std::uint64_t     registration[5];  // 20
    bool              isRegistered;     // 48
    std::uint64_t     unk50[6];         // 50
    RingLink_e6ff00   links;            // 80
    ItemPool_e6ff00   pool;             // 90
};
