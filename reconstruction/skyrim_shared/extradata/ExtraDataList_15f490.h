// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, ExtraScriptedAnimDependence, BSExtraData, TESObjectREFR: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, ExtraDataType::kScriptedAnimDependence, ExtraScriptedAnimDependence::dependentManagers, TESObjectREFR::CreateRefHandle, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function15f490, ExtraScriptedAnimDependence::AddDependent, ObjectRefHandle, ObjectRefHandle::raw, list, writerOwner, readerCount, held, alignment, alignedBlock, block: GUESS(low)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

enum class ExtraDataType
{
    kScriptedAnimDependence = 0xAF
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
    // Extra-data records live on the game heap. There is no class operator delete: a failed
    // constructor frees the block through the global sized operator delete.
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();

    // 08
    BSExtraData* next;
};

// A user-written copy constructor makes the handle non-trivially copyable, so a function that
// returns one by value fills a caller slot.
struct ObjectRefHandle
{
    ObjectRefHandle() = default;
    ObjectRefHandle(const ObjectRefHandle& other) : raw(other.raw) {}

    std::uint32_t raw;
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();
};

class ExtraScriptedAnimDependence : public BSExtraData
{
public:
    ExtraScriptedAnimDependence();
    ~ExtraScriptedAnimDependence() override;

    void AddDependent(const ObjectRefHandle& manager);

    // 10
    std::uint8_t dependentManagers[0x18];
};
static_assert(sizeof(ExtraScriptedAnimDependence) == 0x28, "record is 0x28 bytes");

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
    void Function15f490(TESObjectREFR* manager);

    BSExtraData* GetByType(ExtraDataType type) const;
    BSExtraData* Add(BSExtraData* extra);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
