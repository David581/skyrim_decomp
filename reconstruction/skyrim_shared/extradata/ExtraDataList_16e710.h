// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reduced CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, GetByType, RemoveByType, _extraData, _lock, BaseExtraList, presence, BSExtraData, ExtraScriptedAnimDependence, TESObjectREFR, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::ReleaseAnimDependent, ExtraScriptedAnimDependence::DropManager, kAnimDependenceExtraType, header00, header08, table, head, writerThread, lockCount, held, bits, manager, ObjectRefHandle: GUESS(low); a stand-in class for the community handle alias
// 0x16e710 ExtraDataList::ReleaseAnimDependent
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint32_t writerThread;
    std::uint32_t lockCount;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& target) : held(&target) { held->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;
};

class ObjectRefHandle
{
public:
    ObjectRefHandle();

    std::uint32_t bits;
};

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();
};

class BSExtraData
{
public:
    // vtable pointer and the next link of the chain
    void* header00;
    BSExtraData* header08;
};

class ExtraScriptedAnimDependence : public BSExtraData
{
public:
    // Takes the manager out of the dependent list; true when the list is left empty.
    bool DropManager(const ObjectRefHandle& manager);
};

constexpr std::uint32_t kAnimDependenceExtraType = 0xAF;

class BaseExtraList
{
public:
    void* table;
    BSExtraData* head;
    void* presence;
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t type);
    bool RemoveByType(std::uint32_t type);
    void ReleaseAnimDependent(TESObjectREFR* manager);  // compared: 0x16e710

    BaseExtraList _extraData;
    // 18
    BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "lock place");
