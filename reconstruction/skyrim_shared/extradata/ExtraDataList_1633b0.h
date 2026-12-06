// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraLargeRefOwnerCells, TESForm: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock, next, ownerCells, BSTArray, empty, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::RemoveOwnerCell1633b0, ExtraDataList::RemoveExtra17fa30, ExtraLargeRefOwnerCells::RemoveCell17fb50, recordKind, list, writerOwner, readerCount, held, owner, kind, record, destroy, ownerCell, entries, count, gap0C, cells, kOwnerCellContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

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

class TESForm;

// Only the parts of the engine's growable array this unit reads.
template <class T>
class BSTArray
{
public:
    bool empty() const { return count == 0; }

    // 00
    T* entries;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t gap0C;
    // 10
    std::uint32_t count;
};

class ExtraLargeRefOwnerCells : public BSExtraData
{
public:
    // the kind the list files this record under
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0xA5);

    // Takes ownerCell out of the owner list.
    void RemoveCell17fb50(TESForm* ownerCell);

    // 10
    BSTArray<TESForm*> ownerCells;
};
static_assert(0x20 == offsetof(ExtraLargeRefOwnerCells, ownerCells) + offsetof(BSTArray<TESForm*>, count), "the owner cell count");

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
    BSExtraData* GetByType(ExtraDataType kind) const;

    void RemoveExtra17fa30(BSExtraData* record, bool destroy);

    // Takes ownerCell out of the large reference owner list; drops the record once no cell is left.
    void RemoveOwnerCell1633b0(TESForm* ownerCell);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

// the allocation context the owner cell list is changed under
constexpr std::uint32_t kOwnerCellContext = 0x61;
