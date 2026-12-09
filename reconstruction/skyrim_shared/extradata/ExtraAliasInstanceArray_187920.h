// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original; reduced CommonLibSSE-NG declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, ExtraAliasInstanceArray::next, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock::_writerThread, BSReadWriteLock::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_functor, a_alias, guard, it, end, instance: GUESS(low)
// BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest, BGSBaseAlias: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray::ForEachAlias: SYMBOLS(tesv-2013-map)
// AliasFunctor, AliasFunctor::Visit, BSReadLockGuard::lock, ExtraAliasInstanceArray::vtable, ExtraAliasInstanceArray::capacity, ExtraAliasInstanceArray::count, ExtraAliasInstanceArray::unk1C, ExtraAliasInstanceArray::unk24: GUESS(low)
// AliasFunctor::Visit slot position: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;
class BGSBaseAlias;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};

class BSReadLockGuard
{
public:
    // Stores the lock and calls BSReadWriteLock::LockForRead on it.
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    // Calls BSReadWriteLock::UnlockForRead when a lock is held.
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;  // 00
};

struct BGSRefAliasInstanceData
{
    TESQuest*           quest;              // 00
    const BGSBaseAlias* alias;              // 08
    const void*         instancedPackages;  // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

class AliasFunctor
{
public:
    virtual ~AliasFunctor();                                                  // 00
    virtual BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias);  // 01
};

class ExtraAliasInstanceArray
{
public:
    void ForEachAlias(AliasFunctor& a_functor);

    void*                     vtable;    // 00
    void*                     next;      // 08
    BGSRefAliasInstanceData** aliases;   // 10
    std::uint32_t             capacity;  // 18
    std::uint32_t             unk1C;     // 1C
    std::uint32_t             count;     // 20
    std::uint32_t             unk24;     // 24
    BSReadWriteLock           lock;      // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, count) == 0x20, "alias count offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "lock offset");
