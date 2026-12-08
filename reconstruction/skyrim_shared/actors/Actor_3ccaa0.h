// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the stand-ins follow the merged units Actor_285a30.h and Character_6860d0.h; names as labelled below
// TESObjectREFR, ActorState, Actor: STANDIN EXE_RTTI; only the members this unit reads
// ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24); its parameter type follows the merged ActorState unit
// Actor::IsAMount, Actor::boolFlags, BOOL_FLAGS, kIsAMount, ExtraDataType, kInteraction, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraDataList::HasExtraData_Unsafe_140107650: CRASHLOGGER_PDB(59818@2026.10.24); called through the ExtraDataList stand-in
// ExtraDataList, ExtraDataList::HasType, BaseExtraList, _extraData, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function3ccaa0, kMoveBit200, kMoveBit400, BaseExtraList::unk10, BSReadWriteLock::writerThread, BSReadWriteLock::lockCount, BSReadLockGuard::lock, unk*: GUESS(low)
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

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t  unk08[0x70 - 0x8];
    ExtraDataList extraList;  // 70
    std::uint8_t  unk90[0xC0 - 0x90];
};

class ActorState
{
public:
    enum : std::uint16_t
    {
        kMoveBit200 = 0x200,
        kMoveBit400 = 0x400
    };

    virtual ~ActorState();

    bool DoGetMoveModeBits(std::uint16_t bits) const;

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Actor : public TESObjectREFR, public ActorState
{
public:
    enum BOOL_FLAGS : std::uint32_t
    {
        kIsAMount = 1 << 1
    };

    bool IsAMount() const { return (boolFlags & kIsAMount) != 0; }
    bool Function3ccaa0() const;  // compared: 0x3ccaa0

    std::uint8_t  unkD0[0x204 - 0xD0];
    std::uint32_t boolFlags;  // 204
};
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
