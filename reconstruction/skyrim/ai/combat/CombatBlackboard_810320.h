// Source exposure: mixed (sibling sources; CrashLogger PDB names and layout; sibling symbol map; the pinned image listing; the sources of the included headers).
// Code origin: the class and its members follow the CrashLogger layout and the merged CombatBlackboard_8102f0.h; the clean-up follows the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_1_f4.cpp:158
// Adapted bodies: CombatBehaviorStack::Clear, CombatBehaviorStack::~CombatBehaviorStack and CombatBehaviorStack::DeallocateMemory, from the cited block (CC0-1.0)
// CombatBlackboard, stack_offsets, stack, flags, CombatBehaviorStack, buffer, bufferSize, size: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardKeyBase, GetObjectSize, CreateObject, DestroyObject, GetName, SaveObject, LoadObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer, BGSLoadGameBuffer: SYMBOLS(tesv-2013-map); as in the merged CombatBlackboardKey_84c6c0.h
// Clear, apMemory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); Clear is a member of BlackboardBuffer there
// DeallocateMemory: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there; the exception data shows a boundary here, that it is this function is a guess
// a_object, a_buffer, unk44: GUESS(low)
// BSTHashMap, BSTScatterTable, begin, end, GetAt: from bscore/BSTHashMap_3dad50.h, labelled there
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3dad50.h"
#include "bscore/MemoryManager.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSFixedString;

// What the blackboard needs to know about a value of any type. Partial view: the name is left out.
class CombatBlackboardKeyBase
{
public:
    virtual ~CombatBlackboardKeyBase();                                              // 00
    virtual std::uint32_t GetObjectSize() const = 0;                                 // 01
    virtual void CreateObject(void* a_object) const = 0;                             // 02
    virtual void DestroyObject(void* a_object) const = 0;                            // 03
    virtual const BSFixedString& GetName() const = 0;                                // 04
    virtual void SaveObject(BGSSaveGameBuffer* a_buffer, void* a_object) const = 0;  // 05
    virtual void LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) const = 0;  // 06
};

// Empties the table of stack offsets and frees it. The merged bsscript/Key810de0.cpp has this function as KillTable of
// a table with placeholder types; the shared table template used here has the same steps in its destructor. The compared
// destructor calls that function, so this one type of table is declared without a body.
template <>
BSTScatterTable<const CombatBlackboardKeyBase*, std::uint32_t>::~BSTScatterTable();  // external: 0x810de0

// The growing block that holds the blackboard's values.
class CombatBehaviorStack
{
public:
    ~CombatBehaviorStack() { DeallocateMemory(buffer); }

    // Gives the block back and forgets it.
    void Clear()
    {
        DeallocateMemory(buffer);
        buffer = nullptr;
        bufferSize = 0;
        size = 0;
    }

    std::uint8_t* buffer;      // 00
    std::uint32_t bufferSize;  // 08
    std::uint32_t size;        // 0C

private:
    // Gives a block back to the engine's heap.
    // noexcept: the target's exception data has a terminate state covering this call, once in Clear and once in the destructor
    static void DeallocateMemory(void* apMemory) noexcept { MemoryManager::Instance().Deallocate(apMemory, false); }
};
static_assert(sizeof(CombatBehaviorStack) == 0x10, "CombatBehaviorStack size");

// The values that the parts of a combat AI leave for each other, by key.
class CombatBlackboard
{
public:
    ~CombatBlackboard();  // compared: 0x810320

    BSTHashMap<const CombatBlackboardKeyBase*, std::uint32_t> stack_offsets;  // 00, where in the stack the value of a key lies
    CombatBehaviorStack                                       stack;          // 30
    std::uint32_t                                             flags;          // 40
    std::uint32_t                                             unk44;          // 44
};
static_assert(offsetof(CombatBlackboard, stack) == 0x30, "CombatBlackboard::stack offset");
static_assert(sizeof(CombatBlackboard) == 0x48, "CombatBlackboard size");
