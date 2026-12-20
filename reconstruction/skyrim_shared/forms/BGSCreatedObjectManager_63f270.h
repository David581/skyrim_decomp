// Source exposure: mixed (CrashLogger PDB names; community headers through BSSpinLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock comes from the shared bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCreatedObjectManager: EXE_RTTI
// BGSCreatedObjectManager::AddPotion, BGSCreatedObjectManager layout (potions, lock): CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, potions, poisons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the destructor's null test is as the listing has it
// AlchemyItem: CRASHLOGGER_PDB(59818@2026.10.24); only forward-declared; the callee's result type as CrashLogger gives it
// CreatedItemTable, Function6404d0, Function640180, ItemFactory, a_effects, a_count, a_table, a_factory, a_isPoison, effects, count, unk00, unk08, capacity, free, good, sentinel, unk20, entries, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSSpinLock.h"

class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;
    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

// A hash table of created items, laid out as the engine's scatter table.
struct CreatedItemTable
{
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t free;      // 10
    std::uint32_t good;      // 14
    void* sentinel;          // 18
    std::uint64_t unk20;     // 20
    void* entries;           // 28
};
static_assert(sizeof(CreatedItemTable) == 0x30, "CreatedItemTable size");

// The created potion or poison; the pinned type is only named here.
class AlchemyItem;

// The routine that builds one new item when the table has none.
AlchemyItem* Function640180();
using ItemFactory = AlchemyItem* (*)();

// Finds or creates the item for the effect list in the table.
AlchemyItem* Function6404d0(void* a_effects, CreatedItemTable& a_table, void* a_count, ItemFactory a_factory, bool a_isPoison);

class BGSCreatedObjectManager
{
public:
    void AddPotion(void* effects, void* count);

    std::uint8_t unk00[0x38];  // 00
    CreatedItemTable potions;  // 38
    CreatedItemTable poisons;  // 68
    CreatedItemTable unk98;    // 98
    BSSpinLock lock;           // C8
};
static_assert(offsetof(BGSCreatedObjectManager, lock) == 0xC8, "BGSCreatedObjectManager::lock offset");
