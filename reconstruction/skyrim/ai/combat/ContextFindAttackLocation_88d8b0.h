// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorTreeNodeObjectBase_879640.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: BSTScatterTableBase::Find, bsscript/BSTScatterTableBase_9bad10.h, as CombatBlackboardOffsetMap::Find in the header. Changes: an address as the key, a 32-bit value, the members 8 bytes later.
// ContextFindAttackLocation_88d8b0, ContextFindAttackLocation_88d8b0::Enter: GUESS(low) STANDIN; a view of CombatBehaviorContextFindAttackLocation, whose shared declaration in CombatBehaviorSavedData.h has no Enter
// CombatBehaviorThread, CombatController, CombatAimController, CombatBehaviorAccessors, GetCombatController, g_clock324430c, AITimeStamp, CombatBehaviorStack, g_currentThread_tls_0x6a0: from CombatBehaviorTreeNodeObjectBase_879640.h and what it includes, labelled there
// Function856750, State_856750: from unmapped/support/FreeFunction_856750.h, labelled there
// CombatBlackboardKeyBase: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboard, CombatBlackboard::stack_offsets, CombatBlackboard::stack, CombatBlackboard::flags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardOffsetMap, CombatBlackboardOffsetMap::Entry, key, value, unk00, capacity, unk10, sentinel, unk20, entries, CombatBlackboardOffsetMap::Find, HashKeyce25f0, hashOut, a_key: GUESS(low)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatBlackboard::Get, a_storage, storage, last, aim, combat, thread, entry, hash, StoredTime_88d8b0, timeStamp, TestAimFlag_88d8b0, a_aim, a_bit, kAimFlag5, kAimFlag7, g_blackboardKey20b9e90, kRetryDelay, kUnsetTime17f4248: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/FreeFunction_856750.h"
#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// The time stamp of something that never happened.
extern const float kUnsetTime17f4248;  // the lowest float, at 0x17f4248
// Guess: how many seconds must pass before the next search for a location.
constexpr float kRetryDelay = 5.0f;

// Hashes the eight bytes of a pointer key into the out word; callee at 0xce25f0.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);

// The key of a time stamp on the blackboard. The merged unit CombatBlackboardKey_17a2180.cpp defines it, as a
// CombatBlackboardKey of AITimeStamp. That unit's header cannot be used here, because it declares AITimeStamp as a class
// and CombatBehaviorSavedData.h as a struct; only the key's address is needed, so its base class stands for it.
class CombatBlackboardKeyBase;
extern CombatBlackboardKeyBase g_blackboardKey20b9e90;

// Where on the blackboard's stack each value lies, by key. A chained hash table like the merged BSTScatterTableBase, whose
// lookup takes only the handles of the script machine.
class CombatBlackboardOffsetMap
{
public:
    struct Entry
    {
        const CombatBlackboardKeyBase* key;    // 00
        std::uint32_t                  value;  // 08
        Entry*                         next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "CombatBlackboardOffsetMap::Entry size");

    // Returns the entry of the key, or null without one.
    const Entry* Find(const CombatBlackboardKeyBase* a_key) const
    {
        std::uint32_t hash;
        HashKeyce25f0(&hash, a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint64_t unk10;       // 10
    Entry*        sentinel;    // 18
    std::uint64_t unk20;       // 20
    Entry*        entries;     // 28
};
static_assert(sizeof(CombatBlackboardOffsetMap) == 0x30, "CombatBlackboardOffsetMap size");

// AITimeStamp as skyrim/ai/AITimeStamp_736ff0.h declares it: a plain struct without constructors, which = {} sets to zero. That header
// cannot be used here, because CombatBehaviorSavedData.h declares the same name with constructors.
struct StoredTime_88d8b0
{
    float timeStamp;  // 00
};
static_assert(sizeof(StoredTime_88d8b0) == sizeof(AITimeStamp), "StoredTime_88d8b0 size");

// Values the behaviors of one actor share.
// Declared again: CombatBehaviorEnableBlackboardFlag.h has only the flags, and CombatBehaviorTreeCreateContextNode_892440.h, which
// has the same views, does not compile together with the members that CombatController has by now.
class CombatBlackboard
{
public:
    // Returns the time stamp of the key. Without one, sets a_storage to the time of something that never happened and returns that.
    const StoredTime_88d8b0& Get(const CombatBlackboardKeyBase& a_key, StoredTime_88d8b0& a_storage) const
    {
        if (const CombatBlackboardOffsetMap::Entry* const entry = stack_offsets.Find(&a_key)) {
            return *reinterpret_cast<const StoredTime_88d8b0*>(stack.buffer + entry->value);
        }
        a_storage.timeStamp = kUnsetTime17f4248;
        return a_storage;
    }

    CombatBlackboardOffsetMap stack_offsets;  // 00
    CombatBehaviorStack       stack;          // 30
    std::uint32_t             flags;          // 40
};
static_assert(offsetof(CombatBlackboard, stack) == 0x30, "CombatBlackboard::stack offset");

constexpr std::uint32_t kAimFlag5 = 5;
constexpr std::uint32_t kAimFlag7 = 7;

// Tells whether one flag of the aim controller is set.
inline bool TestAimFlag_88d8b0(const CombatAimController& a_aim, std::uint32_t a_bit)
{
    return (a_aim.flags >> a_bit) & 1;
}

// Guess: the context of the search for a place to attack from.
class ContextFindAttackLocation_88d8b0
{
public:
    // The entry step as a function of its own. It works on the running thread and does not use the object.
    void Enter();  // compared: 0x88d8b0
};
