// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard follows the merged unit ActorValueStorage_6e2de0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard::BSReadLockGuard, BSReadLockGuard::~BSReadLockGuard, treated as adapted (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:116 and src/RE/B/BSAtomic.cpp:121, MIT).
// TESWorldSpace, TESObjectCELL: EXE_RTTI
// BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellMap: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::GetCellAtIndex, WorldCellMap, WorldCellMap::Entry, WorldCellMap::Iterator, SkipToUsed, EndOfEntries, VisitResult, kStopVisit, kKeepVisiting, g_worldCellLock31df4d0, cellKey, cell, nextEntry, current, last, first, inUse, capacity, unused, liveCount, sentinel, unk00, unk08, unk20, entries, guard, visit, found, countDown, result, index, held, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t unk00;
    std::uint32_t unk04;
};

// Guess: the lock that guards the cell maps of the world spaces.
extern BSReadWriteLock g_worldCellLock31df4d0;

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& held) : lock(held) { lock.LockForRead(); }
    ~BSReadLockGuard() { lock.UnlockForRead(); }

private:
    BSReadWriteLock& lock;
};

// Guess: what a visit over the cells answers after each cell.
enum class VisitResult : std::uint32_t
{
    kStopVisit = 0,
    kKeepVisiting = 1
};

// Guess: the world's hash table from a cell coordinate key to the cell; a slot is in use when it links on.
class WorldCellMap
{
public:
    struct Entry
    {
        std::uint32_t  cellKey;
        TESObjectCELL* cell;
        Entry*         nextEntry;
    };

    struct Iterator
    {
        Iterator(Entry* first, Entry* end) : current(first), last(end) {}

        // Guess: moves to the first slot in use at or after the current one.
        void SkipToUsed()
        {
            bool inUse = false;
            while (current < last && !inUse) {
                if (current->nextEntry) {
                    inUse = true;
                } else {
                    ++current;
                }
            }
        }

        Iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->nextEntry);
            return *this;
        }

        bool   operator!=(const Iterator& other) const { return current != other.current; }
        Entry& operator*() const { return *current; }

        Entry* current;
        Entry* last;
    };

    Entry* EndOfEntries() const { return entries ? entries + capacity : nullptr; }
    Iterator begin() const
    {
        Iterator first(entries, EndOfEntries());
        first.SkipToUsed();
        return first;
    }
    Iterator end() const { return Iterator(EndOfEntries(), EndOfEntries()); }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    std::uint32_t unused;
    std::uint32_t liveCount;
    // 18
    Entry*        sentinel;
    std::uint64_t unk20;
    // 28
    Entry*        entries;
};
static_assert(0x30 == sizeof(WorldCellMap), "the cell table spans 0x30 bytes");

class TESWorldSpace
{
public:
    // Guess: the cell in the given position of the world's cell table, counting only slots in use.
    TESObjectCELL* GetCellAtIndex(std::uint32_t index);

    std::uint8_t unk000[0x58];
    // 58
    WorldCellMap cellMap;
};
static_assert(0x58 == offsetof(TESWorldSpace, cellMap), "the cell table follows the model component");
