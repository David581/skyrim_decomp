// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BucketTable, BucketTable::GetSingleton, BucketTable::buckets, BucketTable::locks, BucketTable::initialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BucketTable::GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24); there GetBucketTable
// BSStringPool, BSStringPool::Entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock_eb2af0: GUESS(low) STANDIN; the class BSSpinLock of BSSpinLock.h, which declares neither its constructor nor its destructor
// BSSpinLock_eb2af0::_owningThread, BSSpinLock_eb2af0::_lockCount: GUESS(low); members of BSSpinLock in CommonLibSSE-NG
// BucketTable::kBucketCount, BucketTable::kLockCount, table: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSStringPool
{
    class Entry;
};

class BSSpinLock_eb2af0
{
public:
    BSSpinLock_eb2af0() :  // own body at 0xeb2780
        _owningThread(0),
        _lockCount(0)
    {
    }

    // The image keeps an empty destructor for the lock.
    ~BSSpinLock_eb2af0() {}  // own body at 0xeb2790

    std::uint32_t _owningThread;  // 0
    std::uint32_t _lockCount;     // 4
};
static_assert(sizeof(BSSpinLock_eb2af0) == 0x8, "BSSpinLock_eb2af0 size");

// The hash table of the pooled strings.
struct BucketTable
{
    static constexpr std::size_t kBucketCount = 0x10000;
    static constexpr std::size_t kLockCount = 0x20;

    static BucketTable* GetSingleton();  // compared: 0xeb2af0

    BucketTable() :
        initialized(true)
    {
        std::memset(buckets, 0, sizeof(buckets));
    }

    BSStringPool::Entry* buckets[kBucketCount];  // 00000
    BSSpinLock_eb2af0    locks[kLockCount];      // 80000
    bool                 initialized;            // 80100
};
static_assert(offsetof(BucketTable, locks) == 0x80000, "BucketTable::locks offset");
static_assert(offsetof(BucketTable, initialized) == 0x80100, "BucketTable::initialized offset");
static_assert(sizeof(BucketTable) == 0x80108, "BucketTable size");
