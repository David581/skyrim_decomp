// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: Actor::IsOnMount adapted from the cited community body, checked against the pinned image listing; the read-lock guard follows the merged unit reconstruction/skyrim_shared/actors/Actor_6bdf20.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::IsOnMount, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:884 (MIT)
// Actor: STANDIN EXE_RTTI; only the members this unit reads
// Actor::IsOnMount, Actor::IsAMount, Actor::boolFlags, BOOL_FLAGS, kIsAMount, ExtraDataType, kInteraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraDataList::HasExtraData_Unsafe_140107650: CRASHLOGGER_PDB(59818@2026.10.24); called through the ExtraDataList stand-in
// ExtraDataList, ExtraDataList::HasType, BaseExtraList, _extraData, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList::unk10, BSReadWriteLock::writerThread, BSReadWriteLock::lockCount, BSReadLockGuard::lock, Actor::unk00, Actor::unk90: GUESS(low)
#pragma once

#include <cstddef>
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

enum class ExtraDataType : std::uint32_t
{
    kInteraction = 0xA9
};

class ExtraDataList
{
public:
    bool HasExtraData_Unsafe_140107650(ExtraDataType a_type) const;

    bool HasType(ExtraDataType a_type) const
    {
        BSReadLockGuard guard(_lock);
        return HasExtraData_Unsafe_140107650(a_type);
    }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};

class Actor
{
public:
    enum BOOL_FLAGS : std::uint32_t
    {
        kIsAMount = 1 << 1
    };

    bool IsAMount() const { return (boolFlags & kIsAMount) != 0; }
    bool IsOnMount() const;  // compared: 0x285a30

    std::uint8_t  unk00[0x70];
    ExtraDataList extraList;  // 70
    std::uint8_t  unk90[0x204 - 0x90];
    std::uint32_t boolFlags;  // 204
};
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
