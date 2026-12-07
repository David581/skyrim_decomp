// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, ExtraAttachedArrows3D: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, kAttachedArrows3D, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, NiAVObject, BGSProjectile, source, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate, ExtraAttachedArrows3D::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// AddAttachedArrow, list, writerOwner, readerCount, held, arrow, capacity, alignment, alignedBlock, block, items, itemCapacity, pad1C, itemCount, pad24, oldest, newest: GUESS(low)
// g_memoryManager369a810, g_memoryManagerState369ac98, g_attachedArrowCapacity2077090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AutoMemContext.h"

class NiAVObject;
class BGSProjectile;

enum class ExtraDataType
{
    kAttachedArrows3D = 0x98
};

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::int32_t  g_memoryManagerState369ac98;

class BSExtraData
{
public:
    // Extra-data records live on the game heap.
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }
    static void operator delete(void* block);

    virtual ~BSExtraData();

    // 08
    BSExtraData* next;
};

class ExtraAttachedArrows3D : public BSExtraData
{
public:
    explicit ExtraAttachedArrows3D(std::uint32_t capacity);

    void Add(NiAVObject* arrow, BGSProjectile* source);

    // 10
    void* items;
    // 18
    std::uint32_t itemCapacity;
    // 1C
    std::uint32_t pad1C;
    // 20
    std::uint32_t itemCount;
    // 24
    std::uint32_t pad24;
    // 28
    std::uint16_t oldest;
    // 2A
    std::uint16_t newest;
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "the record is allocated with this size");

// The number of arrows one reference keeps attached.
extern std::uint32_t g_attachedArrowCapacity2077090;

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& owner) : held(&owner) { held->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;
};

class ExtraDataList
{
public:
    void AddAttachedArrow(NiAVObject* const& arrow, BGSProjectile* source);

    BSExtraData* GetByType(ExtraDataType type) const;
    BSExtraData* Add(BSExtraData* extra);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
