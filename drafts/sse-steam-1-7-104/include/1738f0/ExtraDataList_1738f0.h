// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraCellGrassData: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, data, capacity, size, grassHandles, addGrassTask, AddCellGrassTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::DropGrassTask1738f0, recordKind, GrassTaskPointer, Reset, task, old, remaining, references, list, writerOwner, readerCount, held, owner, kind, grass: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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
    void*         data;
    std::uint32_t capacity;
};

struct BSTArrayBase
{
    std::uint32_t size;
};

struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
};
static_assert(0x18 == sizeof(BSTArray), "array of handles with its count");

// The task still adding grass to the cell; it counts its own references.
class AddCellGrassTask
{
public:
    virtual ~AddCellGrassTask();

    // 08: changed only with locked adds
    volatile long references;
};

// An intrusive reference to the pending grass task.
struct GrassTaskPointer
{
    // lets go of the task; the last reference deletes it
    void Reset()
    {
        AddCellGrassTask* old = task;
        if (old) {
            task = nullptr;
            // other threads share the task, so the count drops with a locked decrement
            const std::uint32_t remaining = _InterlockedDecrement(&old->references);
            if (remaining == 0) {
                delete old;
            }
        }
    }

    AddCellGrassTask* task;
};

// The cell grass record: its grass handles and the task still adding grass.
class ExtraCellGrassData : public BSExtraData
{
public:
    // the kind the list files this record under (its type getter returns it)
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0xA7);

    // 10
    BSTArray         grassHandles;
    // 28
    GrassTaskPointer addGrassTask;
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
    // Lets go of the pending grass task; removes the record when it holds no grass handles.
    void DropGrassTask1738f0();

    BSExtraData* GetByType(ExtraDataType kind) const;
    void RemoveExtraDataByType(ExtraDataType kind);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
