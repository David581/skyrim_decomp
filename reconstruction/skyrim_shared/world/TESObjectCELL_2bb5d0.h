// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, ExtraDataList: EXE_RTTI
// BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2bb5d0, lock, lockedObject, unk00, unk04: GUESS(low)
// Adapted bodies: none
// BSReadLockGuard resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ExtraDataEntry2bb5d0: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t unk00;
    std::uint32_t unk04;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lockedObject(&a_lock) { lockedObject->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lockedObject) {
            lockedObject->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lockedObject;
};

struct ExtraDataEntry2bb5d0
{
    std::uint8_t unk00[0x10];
};

class ExtraDataList
{
public:
    ExtraDataEntry2bb5d0* GetExtraDataUnsafe(std::uint32_t a_type);

    ExtraDataEntry2bb5d0* GetByType(std::uint32_t a_type)
    {
        BSReadLockGuard guard(lock);
        return GetExtraDataUnsafe(a_type);
    }

    std::uint8_t    unk00[0x18];
    // 18
    BSReadWriteLock lock;
};

class TESObjectCELL
{
public:
    // True when the cell's extra data holds an entry of type 9, looked up under the read lock.
    bool Function2bb5d0();  // compared: 0x2bb5d0

    std::uint8_t  unk00[0x48];
    // 48
    ExtraDataList extraList;
};
