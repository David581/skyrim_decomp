// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// Adapted bodies: BSReadLockGuard::BSReadLockGuard, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:116 (MIT).
// ExtraDataList, ExtraDataList::HasExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock, BSReadLockGuard, HasType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// lock, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint64_t unk00;  // 00
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock* a_lock) :
        _lock(a_lock)
    {
        _lock->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (_lock) {
            _lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* _lock;
};

class ExtraDataList
{
public:
    bool HasExtraData(std::uint32_t a_type) const;
    bool HasType(std::uint32_t a_type) const;

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    mutable BSReadWriteLock lock;  // 18
};

static_assert(offsetof(ExtraDataList, lock) == 0x18, "lock offset");
