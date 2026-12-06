// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, ExtraModelSwap, BSExtraData: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, ExtraDataType::kModelSwap, ExtraModelSwap::modelSwap, ExtraModelSwap::modelSwapForm, TESModel, TESForm, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function16fab0, list, writerOwner, readerCount, held, alignment, alignedBlock, swapModel, swapForm: GUESS(low)
// g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

enum class ExtraDataType
{
    kModelSwap = 0x58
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

class TESModel;
class TESForm;

class ExtraModelSwap : public BSExtraData
{
public:
    ExtraModelSwap(TESModel* swapModel, TESForm* swapForm) : modelSwap(swapModel), modelSwapForm(swapForm) {}
    ~ExtraModelSwap() override;

    // 10
    TESModel* modelSwap;
    // 18
    TESForm* modelSwapForm;
};
static_assert(sizeof(ExtraModelSwap) == 0x20, "model swap record is 0x20 bytes");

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
    void Function16fab0(TESModel* swapModel, TESForm* swapForm);

    BSExtraData* GetByType(ExtraDataType type) const;
    BSExtraData* Add(BSExtraData* extra);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
