// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData: EXE_RTTI
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::Add, ExtraDataList::AddExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// list, writerOwner, readerCount, held, owner, record: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;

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
    // Links the record into the list under the list's write lock.
    BSExtraData* Add(BSExtraData* record);

    // Links the record into the list; the caller holds the lock.
    BSExtraData* AddExtraDataUnsafe(BSExtraData* record);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
