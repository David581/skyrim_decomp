// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeManager, CombatBehaviorTreeManager::FindTree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBehaviorTreeManager::FindTree: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonImplicit: STANDIN GUESS(low)
// BehaviorTreeEntry, key, value, next, HashKeyce25f0, hashOut, unknown08, capacity, unknown10, sentinel, unknown20, entries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSTSingletonImplicit
{
public:
    virtual ~BSTSingletonImplicit() = default;
};

struct BehaviorTreeEntry
{
    const void* key;  // 00
    void* value;  // 08
    BehaviorTreeEntry* next;  // 10
};
static_assert(sizeof(BehaviorTreeEntry) == 0x18, "entry stride");
static_assert(offsetof(BehaviorTreeEntry, value) == 0x08, "entry value offset");
static_assert(offsetof(BehaviorTreeEntry, next) == 0x10, "entry next offset");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

class CombatBehaviorTreeManager : public BSTSingletonImplicit
{
public:
    // Looks the tree key up in the tree table; null when absent.
    void* FindTree(const void* const& a_key);  // compared: 0x8745d0

    std::uint8_t unknown08[0x4];  // 08
    std::uint32_t capacity;  // 0C
    std::uint8_t unknown10[0x8];  // 10
    BehaviorTreeEntry* sentinel;  // 18
    std::uint8_t unknown20[0x8];  // 20
    BehaviorTreeEntry* entries;  // 28
};
static_assert(sizeof(CombatBehaviorTreeManager) == 0x30, "CombatBehaviorTreeManager size");
static_assert(offsetof(CombatBehaviorTreeManager, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(CombatBehaviorTreeManager, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(CombatBehaviorTreeManager, entries) == 0x28, "entries offset");
