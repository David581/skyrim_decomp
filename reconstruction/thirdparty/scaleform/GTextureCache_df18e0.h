// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GRefCountImplCore.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the class and member names follow the merged thirdparty/scaleform/GTextureCache_df22c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GListNode, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// previous, GTextureData, GetSize, GCacheOwner, unk00, GCacheBatch, owner, numUsers, GCacheEntry, previousSibling, nextSibling, data, batch: GUESS(low); as in the merged GTextureCache_df22c0.h
// GTextureCache: STANDIN GUESS(low); declared again, with GListNode, GTextureData, GCacheOwner, GCacheBatch and GCacheEntry, because GTextureCache_df22c0.h holds the two pools, the list of entries and the ring in a batch as bytes or not at all
// numEntries, totalSize, lock, current: GUESS(low); as in the merged GTextureCache_df22c0.h
// GPagedPool, GPagedPool::Page, GPagedPool::Take, kItemsPerPage, items, nextPage, firstPage, lastPage, numUsed, freeItems, heapOwner, item, page, info, Item: GUESS(low)
// kCacheStatId, GListNode::PushBack, GCacheEntry::StartSiblings, GCacheEntry::PushBackSibling, GCacheBatch::Start, users, cache, GTextureCache::Add, entryPool, entries, unk70, batchPool, unkA8, unkE0, a_node, a_owner, a_entry, a_data: GUESS(low)
// GMemoryHeap, GAllocDebugInfo, GLock, g_globalHeap: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
#pragma once

#include "GRefCountImplCore.h"

// The statistics id that the pages of the pools are booked under.
constexpr std::uint32_t kCacheStatId = 0x8A;

// A place in a ring; the ring starts and ends at a node of its own.
struct GListNode
{
    // Puts a node at the end of the ring that starts here.
    void PushBack(GListNode* a_node)
    {
        a_node->previous = previous;
        a_node->next = this;
        previous->next = a_node;
        previous = a_node;
    }

    GListNode* previous;  // 00
    GListNode* next;      // 08
};

// The object that an entry stands for. A partial view.
class GTextureData
{
public:
    virtual ~GTextureData();  // 00
    std::int32_t GetSize();   // callee at 0xe67300
};

struct GCacheBatch;
class GTextureCache;

// Something that draws with entries of the cache and has at most one batch. A partial view.
struct GCacheOwner
{
    std::uint8_t   unk00[0x20];  // 00
    GTextureCache* cache;        // 20
    GCacheBatch*   batch;        // 28
};
static_assert(offsetof(GCacheOwner, batch) == 0x28, "GCacheOwner::batch offset");

// One entry of the cache. It is in the ring of all entries and in the ring of its batch.
struct GCacheEntry : GListNode
{
    // Makes this entry the start of an empty ring.
    void StartSiblings()
    {
        previousSibling = this;
        nextSibling = this;
    }

    // Puts an entry at the end of the ring of siblings that starts here.
    void PushBackSibling(GCacheEntry* a_entry)
    {
        a_entry->previousSibling = previousSibling;
        a_entry->nextSibling = this;
        previousSibling->nextSibling = a_entry;
        previousSibling = a_entry;
    }

    GCacheEntry*  previousSibling;  // 10
    GCacheEntry*  nextSibling;      // 18
    GTextureData* data;             // 20
    GCacheBatch*  batch;            // 28
};
static_assert(sizeof(GCacheEntry) == 0x30, "GCacheEntry size");

// The entries that one owner uses.
struct GCacheBatch : GListNode
{
    // Starts without entries.
    void Start(GCacheOwner* a_owner)
    {
        numUsers = 0;
        users.StartSiblings();
        owner = a_owner;
    }

    GCacheOwner*  owner;     // 10
    std::uint32_t numUsers;  // 18
    GCacheEntry   users;     // 20, guess: a whole entry; only the links of its ring are used
};
static_assert(sizeof(GCacheBatch) == 0x50, "GCacheBatch size");

// Hands out items from pages and takes them back into a list; the list goes through the first link of the items.
template <class Item>
struct GPagedPool
{
    static constexpr std::uint32_t kItemsPerPage = 127;

    struct Page
    {
        Item  items[kItemsPerPage];  // 00
        Page* nextPage;
    };

    // Takes a returned item, else the next one of the last page, else the first one of a new page.
    Item* Take()
    {
        Item* item;
        if (freeItems) {
            item = static_cast<Item*>(freeItems);
            freeItems = item->previous;
        } else if (numUsed < kItemsPerPage) {
            item = &lastPage->items[numUsed++];
        } else {
            GAllocDebugInfo info = { kCacheStatId };
            Page* const page = static_cast<Page*>(g_globalHeap->AllocAutoHeap(heapOwner, sizeof(Page), &info));
            page->nextPage = nullptr;
            if (lastPage) {
                lastPage->nextPage = page;
            } else {
                firstPage = page;
            }
            lastPage = page;
            numUsed = 1;
            item = page->items;
        }
        return item;
    }

    Page*         firstPage;  // 00
    Page*         lastPage;   // 08
    std::uint32_t numUsed;    // 10, in the last page
    GListNode*    freeItems;  // 18
    void*         heapOwner;  // 20, its heap gives the pages
};
static_assert(sizeof(GPagedPool<GCacheEntry>) == 0x28, "GPagedPool size");
static_assert(sizeof(GPagedPool<GCacheEntry>::Page) == 0x17D8, "page of entries size");
static_assert(sizeof(GPagedPool<GCacheBatch>::Page) == 0x27B8, "page of batches size");

// Keeps textures and the batches that use them. A partial view.
class GTextureCache
{
public:
    void Add(GCacheOwner* a_owner, GTextureData* a_data);  // compared: 0xdf18e0

    std::uint8_t             unk00[0x30];  // 00
    std::int32_t             numEntries;   // 30
    std::int32_t             totalSize;    // 34
    GPagedPool<GCacheEntry>  entryPool;    // 38
    GListNode                entries;      // 60
    GListNode                unk70;        // 70
    GPagedPool<GCacheBatch>  batchPool;    // 80
    GListNode                unkA8;        // A8
    GLock                    lock;         // B8
    std::uint32_t            unkE0[4];     // E0
    GCacheBatch*             current;      // F0
};
static_assert(offsetof(GTextureCache, entries) == 0x60, "GTextureCache::entries offset");
static_assert(offsetof(GTextureCache, batchPool) == 0x80, "GTextureCache::batchPool offset");
static_assert(offsetof(GTextureCache, lock) == 0xB8, "GTextureCache::lock offset");
static_assert(offsetof(GTextureCache, current) == 0xF0, "GTextureCache::current offset");
