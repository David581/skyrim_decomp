// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the layout and the member names follow the merged GTextureCache_df18e0.h, which looks at the same object under another name, and GFxMeshStore_df1390.h, which has the destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMeshStore: STANDIN GUESS(low); the name of the merged GFxMeshStore_df1390.h, declared again because that header has no constructor, calls the heap an owner of the store and leaves the rings and the counters unnamed
// GFxMeshStore::GFxMeshStore, a_storeHeap, heap, limit, kDefaultLimit, limitHandler, entries, unk70, unkA8, unkE0, unkE4, unkE8, unkE9, numEvicted: GUESS(low)
// numEntries, totalSize, entryPool, batchPool, lock, current: GUESS(low); as in the merged GTextureCache_df18e0.h
// MeshLimitHandler, MeshLimitHandler::MeshLimitHandler, MeshLimitHandler::store: STANDIN GUESS(low); its table is at 0x1a3bc88
// GMemoryHeap, GMemoryHeap::LimitHandler, OnExceedLimit, OnFreeSegment, a_heap, a_overLimit, a_freeingSize, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler, SetLimit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots up to the last one used here, the first four without their parameters. Declared again because the merged GRefCountImplCore.h, which has them, has a lock without its constructor
// GRefCountImplCore::GRefCountImplCore, a_handler, a_newLimit: GUESS(low)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, _refCount, GRefCountImpl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again for the same reason
// GLock, GLock::GLock, GLock::~GLock, GLock::cs, a_spinCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers with the constructor have a heap without SetLimit
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk0C: STANDIN GUESS(low); as in the merged GFxResourceWeakLib_d074b0.h, declared again together with GLock
// GListNode, GListNode::GListNode, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the constructor sets both links to null; declared again because the merged GTextureCache_df18e0.h and GTextureCache_df22c0.h have it without start values
// previous, GCacheEntry, previousSibling, nextSibling, data, batch, GCacheBatch, owner, numUsers, users, GTextureData, GCacheOwner: STANDIN GUESS(low); as in the merged GTextureCache_df18e0.h, declared again because its ring nodes have no start value
// GPagedPool, GPagedPool::Page, Item, kItemsPerPage, items, nextPage, firstPage, lastPage, numUsed, freeItems, heapOwner: STANDIN GUESS(low); as in the merged GTextureCache_df18e0.h, declared again because that one has no start values
// Adapted bodies: none; only the layout and the names follow the two merged headers named above.
#pragma once

#include <cstddef>
#include <cstdint>

// The heap interface up to the limit of its size.
class GMemoryHeap
{
public:
    // Is told when a heap reaches its limit and when it gives memory back.
    struct LimitHandler
    {
        // Nothing to release.
        virtual ~LimitHandler() {}                                                         // 00
        virtual bool OnExceedLimit(GMemoryHeap* a_heap, std::size_t a_overLimit) = 0;      // 01
        virtual void OnFreeSegment(GMemoryHeap* a_heap, std::size_t a_freeingSize) = 0;    // 02
    };

    virtual ~GMemoryHeap();                                 // 00
    virtual void CreateArena();                             // 01
    virtual void DestroyArena();                            // 02
    virtual void ArenaIsEmpty();                            // 03
    virtual void CreateHeap();                              // 04
    virtual void SetLimitHandler(LimitHandler* a_handler);  // 05
    virtual void SetLimit(std::size_t a_newLimit);          // 06
};

// The counted base of Scaleform objects; a new object starts with one owner.
class GRefCountImplCore
{
public:
    // The one who makes the object is its first owner.
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: declared volatile in the community GRefCountImplCore
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// The same for objects that several threads share.
class GRefCountImpl : public GRefCountImplCore
{
};

struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

// A lock for one thread at a time.
class GLock
{
public:
    explicit GLock(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10
    ~GLock();                                       // callee at 0xd6eb90

    CriticalSection cs;  // 00
};
static_assert(sizeof(GLock) == 0x28, "GLock size");

// A place in a ring; an empty ring points at itself.
struct GListNode
{
    // Starts an empty ring.
    GListNode() : previous(this), next(this) {}

    GListNode* previous;  // 00
    GListNode* next;      // 08
};

struct GCacheBatch;
struct GCacheOwner;
class GTextureData;

// One entry of the store. It is in a ring of all entries and in the ring of its batch.
struct GCacheEntry : GListNode
{
    GCacheEntry*  previousSibling;  // 10
    GCacheEntry*  nextSibling;      // 18
    GTextureData* data;             // 20
    GCacheBatch*  batch;            // 28
};
static_assert(sizeof(GCacheEntry) == 0x30, "GCacheEntry size");

// The entries that one owner uses.
struct GCacheBatch : GListNode
{
    GCacheOwner*  owner;     // 10
    std::uint32_t numUsers;  // 18
    GCacheEntry   users;     // 20
};
static_assert(sizeof(GCacheBatch) == 0x50, "GCacheBatch size");

// Hands out items from pages of 127; there is no page yet, so the last one counts as full.
template <class Item>
struct GPagedPool
{
    static constexpr std::uint32_t kItemsPerPage = 127;

    struct Page
    {
        Item  items[kItemsPerPage];  // 00
        Page* nextPage;
    };

    Page*         firstPage = nullptr;      // 00
    Page*         lastPage = nullptr;       // 08
    std::uint32_t numUsed = kItemsPerPage;  // 10, in the last page
    GListNode*    freeItems = nullptr;      // 18
    void*         heapOwner = this;         // 20, its heap gives the pages
};
static_assert(sizeof(GPagedPool<GCacheEntry>) == 0x28, "GPagedPool size");

class GFxMeshStore;

// Presumably throws entries of the store away when the heap reaches its limit.
class MeshLimitHandler : public GMemoryHeap::LimitHandler
{
public:
    // The store is filled in later.
    MeshLimitHandler() : store(nullptr) {}

    bool OnExceedLimit(GMemoryHeap* a_heap, std::size_t a_overLimit) override;    // at 0xdf2090, declared only
    void OnFreeSegment(GMemoryHeap* a_heap, std::size_t a_freeingSize) override;  // at 0xdf2150, declared only

    GFxMeshStore* store;  // 08
};
static_assert(sizeof(MeshLimitHandler) == 0x10, "MeshLimitHandler size");

// Guess: keeps the triangles of the shapes that were drawn lately, in a heap of limited size.
class GFxMeshStore : public GRefCountImpl
{
public:
    static constexpr std::size_t kDefaultLimit = 8 * 1024 * 1024;

    explicit GFxMeshStore(GMemoryHeap* a_storeHeap);  // compared: 0xdf1020
    ~GFxMeshStore() override;                         // 00

    GMemoryHeap*            heap;          // 10
    std::size_t             limit;         // 18
    MeshLimitHandler        limitHandler;  // 20
    std::int32_t            numEntries;    // 30
    std::int32_t            totalSize;     // 34
    GPagedPool<GCacheEntry> entryPool;     // 38
    GListNode               entries;       // 60
    GListNode               unk70;         // 70
    GPagedPool<GCacheBatch> batchPool;     // 80
    GListNode               unkA8;         // A8
    GLock                   lock;          // B8
    std::uint32_t           unkE0;         // E0
    std::uint32_t           unkE4;         // E4
    bool                    unkE8;         // E8
    bool                    unkE9;         // E9
    std::uint32_t           numEvicted;    // EC, guess: OnExceedLimit counts it up
    GCacheBatch*            current;       // F0
};
static_assert(offsetof(GFxMeshStore, limitHandler) == 0x20, "GFxMeshStore::limitHandler offset");
static_assert(offsetof(GFxMeshStore, entryPool) == 0x38, "GFxMeshStore::entryPool offset");
static_assert(offsetof(GFxMeshStore, batchPool) == 0x80, "GFxMeshStore::batchPool offset");
static_assert(offsetof(GFxMeshStore, lock) == 0xB8, "GFxMeshStore::lock offset");
static_assert(offsetof(GFxMeshStore, current) == 0xF0, "GFxMeshStore::current offset");
static_assert(sizeof(GFxMeshStore) == 0xF8, "the size that 0xdf1160 allocates for it");
