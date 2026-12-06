// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none known. The header's ExtraDataList::HasType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:76 (MIT); that body was not opened. The header's BSReadLockGuard constructor and destructor follow, same shape, BSReadLockGuard::BSReadLockGuard and BSReadLockGuard::~BSReadLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:114, src/RE/B/BSAtomic.cpp:120, MIT), as cited in reconstruction/unmapped/support/Obj1888b0.h; those bodies were not opened.
// ActorProcess, Actor, TESObjectREFR: EXE_RTTI
// Actor::StopInteractingQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, HasType, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, MiddleHighProcessData, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::StopInteractingIfAllowed722280, ExtraDataList::HasTypeUnlocked1573e0, IsBitSet722280, flags204, kInteractionFlagBit, kBlockingExtraType, guarded, locker, gap00, gap90, word, bit, extraType, quick, actor, lockState: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class MiddleHighProcessData;

inline bool IsBitSet722280(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint64_t lockState;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& lock) :
        guarded(&lock)
    {
        guarded->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (guarded) {
            guarded->UnlockForRead();
        }
    }

    BSReadWriteLock* guarded;
};

class ExtraDataList
{
public:
    // the presence test without taking the list's lock
    bool HasTypeUnlocked1573e0(std::uint32_t extraType) const;

    bool HasType(std::uint32_t extraType)
    {
        BSReadLockGuard locker(_lock);
        return HasTypeUnlocked1573e0(extraType);
    }

    std::uint8_t gap00[0x18];
    // 0x18
    BSReadWriteLock _lock;
};

class TESObjectREFR
{
public:
    std::uint8_t gap00[0x70];
    // 0x70
    ExtraDataList extraList;
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kInteractionFlagBit = 1;
    static constexpr std::uint32_t kBlockingExtraType = 0xA9;

    void StopInteractingQuick(bool quick);

    std::uint8_t gap90[0x174];
    // 0x204
    std::uint32_t flags204;
};
static_assert(0x204 == offsetof(Actor, flags204), "flag word at 0x204");

class ActorProcess
{
public:
    // Makes the actor stop interacting at once, unless its flag is set and its extra data holds
    // the blocking entry; only processes with middle-high data do this.
    void StopInteractingIfAllowed722280(Actor* actor);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
