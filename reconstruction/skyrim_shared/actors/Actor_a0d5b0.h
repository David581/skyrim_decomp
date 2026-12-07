// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::IsBeingRidden: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, VM: EXE_RTTI
// ExtraDataList, HasType, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::HasTypeUnlocked1573e0, IsBitSet0d5b0, flags204, kRiddenExtraType, guarded, locker, lockState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VM;

inline bool IsBitSet0d5b0(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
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
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) :
        guarded(&a_lock)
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
    bool HasTypeUnlocked1573e0(std::uint32_t a_extraType) const;

    bool HasType(std::uint32_t a_extraType)
    {
        BSReadLockGuard locker(_lock);
        return HasTypeUnlocked1573e0(a_extraType);
    }

    std::uint8_t    gap00[0x18];
    BSReadWriteLock _lock;  // 0x18
};

class TESObjectREFR
{
public:
    std::uint8_t  gap00[0x70];
    ExtraDataList extraList;  // 0x70
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kRiddenExtraType = 0xA9;

    std::uint8_t  gap90[0x174];
    std::uint32_t flags204;  // 0x204
};
static_assert(offsetof(Actor, flags204) == 0x204, "flag word offset");

namespace papyrus
{
    class Actor
    {
    public:
        static bool IsBeingRidden(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self);
    };
}
