// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the read-lock guard follows the merged unit reconstruction/skyrim_shared/extradata/ExtraDataList_1647c0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI
// BSExtraDataList::HasExtraData_Unsafe_140107650: CRASHLOGGER_PDB(59818@2026.10.24); called through the ExtraDataList stand-in
// ExtraDataList, ExtraDataList::HasType, BaseExtraList, _extraData, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2cb2a0, TESObjectCELL::pad00, BaseExtraList::data, BaseExtraList::presence, BaseExtraList::unk10, BSReadWriteLock::writerThread, BSReadWriteLock::lockCount, BSReadLockGuard::lock, kExtraType2cb2a0: GUESS(low)
#pragma once

#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t writerThread;  // 00
    std::uint32_t lockCount;     // 04
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
};

struct BaseExtraList
{
    void* data;      // 00
    void* presence;  // 08
    void* unk10;     // 10
};

class ExtraDataList
{
public:
    bool HasExtraData_Unsafe_140107650(std::uint32_t a_type) const;

    bool HasType(std::uint32_t a_type)
    {
        BSReadLockGuard guard(_lock);
        return HasExtraData_Unsafe_140107650(a_type);
    }

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};

class TESObjectCELL
{
public:
    enum : std::uint32_t
    {
        kExtraType2cb2a0 = 0xb2  // an extra-data type index; its meaning in this build is unverified
    };

    bool Function2cb2a0();  // compared: 0x2cb2a0

    std::uint8_t  pad00[0x48];
    ExtraDataList extraList;  // 48
};
