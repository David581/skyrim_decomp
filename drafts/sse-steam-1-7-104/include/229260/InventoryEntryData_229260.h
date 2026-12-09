// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta, ExtraDataList, BaseExtraList, _extraData, _lock, HasType, ExtraDataType, kUniqueID, BSSimpleList, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::HasUniqueID, held, unk00, unk14, unk04: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
};

// Holds a shared lock until the end of the scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& lock) :
        held(&lock)
    {
        held->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* held;
};

enum class ExtraDataType : std::uint32_t
{
    kUniqueID = 0x9F
};

class BaseExtraList
{
public:
    // Unlocked presence test (nonzero when present); callers hold the list's lock.
    std::uint8_t HasType(ExtraDataType type) const;

    // 00
    std::uint8_t unk00[0x18];
};

class ExtraDataList
{
public:
    // Locked presence test; nonzero when present.
    std::uint8_t HasType(ExtraDataType type) const
    {
        BSReadLockGuard guard(_lock);
        return _extraData.HasType(type);
    }

    // 00
    BaseExtraList _extraData;
    // 18
    mutable BSReadWriteLock _lock;
};

template <class T>
class BSSimpleList
{
public:
    // 00
    T item;
    // 08
    BSSimpleList* next;
};

class TESBoundObject;

class InventoryEntryData
{
public:
    // True when one of the entry's extra data lists carries a unique id.
    bool HasUniqueID() const;

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
    // 10
    std::int32_t countDelta;
    // 14
    std::uint32_t unk14;
};
