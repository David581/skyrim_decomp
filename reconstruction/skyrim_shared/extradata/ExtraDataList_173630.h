// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraCellGrassData: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, data, capacity, size, Deallocate, grassHandles, addGrassTask, AddCellGrassTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearGrassHandles, RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24)
// recordKind, Clear, list, writerOwner, readerCount, held, owner, kind, grass: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

struct BSTArrayHeapAllocator
{
    void Deallocate();

    void*         data;
    std::uint32_t capacity;
};

struct BSTArrayBase
{
    std::uint32_t size;
};

struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    // frees the storage and forgets every entry
    void Clear()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(0x18 == sizeof(BSTArray), "array of handles with its count");

class AddCellGrassTask;

// The cell grass record: its grass handles and the task still adding grass.
class ExtraCellGrassData : public BSExtraData
{
public:
    // the kind the list files this record under (its type getter returns it)
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0xA7);

    // 10
    BSTArray         grassHandles;
    // 28: the pending task, held by an intrusive reference
    AddCellGrassTask* addGrassTask;
};
static_assert(0x28 == offsetof(ExtraCellGrassData, addGrassTask), "pending task follows the handles");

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
    explicit BSWriteLockGuard(BSReadWriteLock& owner) :
        held(&owner)
    {
        held->LockForWrite();
    }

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
    // Drops the cell grass handles; removes the record when no grass task is pending.
    void ClearGrassHandles();

    BSExtraData* GetByType(ExtraDataType kind) const;
    void RemoveExtraDataByType(ExtraDataType kind);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
