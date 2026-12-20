// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_3befc0, ReadWriteLock_3befc0, WriteLockGuard_3befc0, Entry_3befc0, ScatterTable_3befc0: GUESS(low) STANDIN
// sub_14035F590: CRASHLOGGER_PDB(59818@2026.10.24)
// LockForWrite, UnlockForWrite, GetBaseNPC, HashPointer64, g_lock_3befc0, g_table_3befc0, formFlags, lock, key, value, next, capacity, freeCount, sentinel, entries, unk00, unk0C, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct ReadWriteLock_3befc0
{
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[8];  // 00
};

struct WriteLockGuard_3befc0
{
    // Acquires the write lock on construction.
    explicit WriteLockGuard_3befc0(ReadWriteLock_3befc0& a_lock) : lock(&a_lock)
    {
        lock->LockForWrite();
    }

    // Releases the write lock on destruction.
    ~WriteLockGuard_3befc0()
    {
        lock->UnlockForWrite();
    }

    ReadWriteLock_3befc0* lock;  // 00
};

struct Entry_3befc0
{
    void*         key;    // 00
    std::uint64_t value;  // 08
    Entry_3befc0* next;   // 10
};
static_assert(offsetof(Entry_3befc0, next) == 0x10, "next offset");
static_assert(sizeof(Entry_3befc0) == 0x18, "Entry_3befc0 size");

void HashPointer64(std::uint32_t* a_out, void* a_key);

struct ScatterTable_3befc0
{
    // Erases the entry matching the given key from the scatter table if present.
    void Erase(void* a_key)
    {
        std::uint32_t hash;
        HashPointer64(&hash, a_key);
        if (!entries) {
            return;
        }
        Entry_3befc0* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return;
        }
        Entry_3befc0* prev = nullptr;
        Entry_3befc0* end = sentinel;
        do {
            if (entry->key == a_key) {
                Entry_3befc0* next = entry->next;
                if (next == end) {
                    if (prev) {
                        prev->next = end;
                    }
                    entry->next = nullptr;
                } else {
                    entry->next = nullptr;
                    memcpy_s(entry, sizeof(Entry_3befc0), next, sizeof(Entry_3befc0));
                    next->next = nullptr;
                }
                ++freeCount;
                return;
            }
            prev = entry;
            entry = entry->next;
        } while (entry != end);
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    Entry_3befc0* sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry_3befc0* entries;    // 20
};
static_assert(offsetof(ScatterTable_3befc0, capacity) == 0x04, "capacity offset");
static_assert(offsetof(ScatterTable_3befc0, freeCount) == 0x08, "freeCount offset");
static_assert(offsetof(ScatterTable_3befc0, sentinel) == 0x10, "sentinel offset");
static_assert(offsetof(ScatterTable_3befc0, entries) == 0x20, "entries offset");

extern ReadWriteLock_3befc0 g_lock_3befc0;
extern ScatterTable_3befc0  g_table_3befc0;

class Actor_3befc0
{
public:
    void* GetBaseNPC();
    void  sub_14035F590();

    std::uint8_t  unk00[16];  // 00
    std::uint32_t formFlags;    // 10
};
static_assert(offsetof(Actor_3befc0, formFlags) == 0x10, "formFlags offset");
