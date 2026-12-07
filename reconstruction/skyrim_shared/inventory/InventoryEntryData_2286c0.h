// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, ExtraDataList, ExtraDataType, BSSimpleList, BSSimpleList::item, BSSimpleList::next, BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::HasExtraData_Unsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::AnyListHasExtra, ExtraDataList::unk00, ExtraDataList::lock, ScopedReadLock, ScopedReadLock::held, BSReadWriteLock::storage: GUESS(low)
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    // 00
    std::uint32_t storage[0x2];
};

// Holds a read lock for the length of a scope.
class ScopedReadLock
{
public:
    explicit ScopedReadLock(BSReadWriteLock* lock) : held(lock) { held->LockForRead(); }
    ~ScopedReadLock()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

    // 00
    BSReadWriteLock* held;
};

enum class ExtraDataType : std::uint8_t
{
};

class ExtraDataList
{
public:
    // Looks the type up without taking the list's lock; callers hold it.
    bool HasExtraData_Unsafe(ExtraDataType type) const;

    // 00
    std::uint8_t unk00[0x18];
    // 18
    mutable BSReadWriteLock lock;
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
    // True when any of the entry's extra data lists holds data of type.
    bool AnyListHasExtra(ExtraDataType type) const;

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
};
