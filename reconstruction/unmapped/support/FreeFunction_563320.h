// Source exposure: mixed (the pinned image listing and its type descriptors; and, through CombatController.h: community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: written from the pinned image listing; the classes of the blackboard are those of CombatBlackboard_564360.h, see Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatBlackboard, CombatBlackboardOffsets, CombatBehaviorStack and FreeStackBuffer, from skyrim/ai/combat/CombatBlackboard_564360.h of pull request 7140 at 74f8a1f6e9, same contributor, MIT; there after unmapped/support/FreeFunction_55f110.cpp and unmapped/support/FreeFunction_8760c0.h (both of this project, CC0-1.0)
// CombatBlackboard: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged header CombatBlackboard_84a4f0.h has a table without Insert and a stack without Reserve, and in CombatBehaviorTreeNodeObject2_892270.h the step that grows the stack is only declared
// CombatBehaviorStack: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged CombatBehaviorThread.h only declares the step that grows it
// CombatBlackboard::stack, CombatBlackboard::flags, CombatBehaviorStack::ObjectPtr, CombatBehaviorStack::ObjectPtr::stack, CombatBehaviorStack::ObjectPtr::frame, CombatBehaviorStack::buffer, CombatBehaviorStack::bufferSize, CombatBehaviorStack::size: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboard::SetValue, CombatBehaviorStack::Reserve, FreeStackBuffer: GUESS(low)
// CombatBlackboardOffsets, CombatBlackboardOffsets::Entry: STANDIN GUESS(low); the scatter table that CrashLogger keys by CombatBlackboardKeyBase*; declared again because the one in the merged CombatBehaviorTreeNodeObject2_892270.h gives out the place of a value instead of its entry
// CombatBlackboardOffsets::Entry::key, CombatBlackboardOffsets::Entry::offset, CombatBlackboardOffsets::Find, CombatBlackboardOffsets::Insert, CombatBlackboardOffsets::unk00, CombatBlackboardOffsets::capacity, CombatBlackboardOffsets::freeCount, CombatBlackboardOffsets::lastFree, CombatBlackboardOffsets::sentinel, CombatBlackboardOffsets::unk18, CombatBlackboardOffsets::entries, CombatBlackboard::unk00, CombatBlackboard::stackOffsets: GUESS(low); the last is stack_offsets in the CrashLogger layout, where it starts 8 bytes earlier
// CombatBlackboardOffsets::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the entry of its hash tables
// CRC32Calculator, CRC32Calculator::SizeOf64: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_key, a_value, a_offset, a_replaced, a_crc, a_data, a_size, a_block, hash, entry, replaced, end, oldBuffer, wantedSize, newSize, object, key, offset, place, kMinBufferSize: GUESS(low)
// CombatArea: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the area an actor is kept in while it fights
// CombatArea::Slot01 to CombatArea::Slot04, CombatArea::Contains, a_location, a_radius: GUESS(low); slot 0x05 is the one that the merged unmapped/support/FreeFunction_563540.h calls too
// Function563320, a_controller, a_distance, g_combatBlackboardKey20b9ff0, IsInCombatArea, inside, target: GUESS(low)
// CombatController, CombatActorLock, BGSWorldLocation: from skyrim/ai/combat/CombatController.h; CombatBlackboardKeyBase, CombatBlackboardKey: from CombatBlackboardKey_17a15a0.h; MemoryManager: from bscore/MemoryManager.h; Function10c240: from unmapped/support/FreeFunction_10c240.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/CombatBlackboardKey_17a15a0.h"
#include "skyrim/ai/combat/CombatController.h"
#include "unmapped/support/FreeFunction_10c240.h"

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// Gives a block of the stack back to the game's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeStackBuffer(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Raw storage that values are built in, one after another.
struct CombatBehaviorStack
{
    // The smallest block that the stack asks for.
    static constexpr std::uint32_t kMinBufferSize = 16;

    // The place of an object, which stays valid when the block moves.
    struct ObjectPtr
    {
        const CombatBehaviorStack* stack;  // 00
        std::uint32_t              frame;  // 08
    };

    // Takes a_size bytes, rounded up to four, from the end; a full stack moves to a block twice the needed size.
    ObjectPtr Reserve(std::uint32_t a_size)
    {
        const std::uint32_t end = size + ((a_size + 3) & ~3u);
        if (end > bufferSize) {
            std::uint8_t* const oldBuffer = buffer;
            const std::uint32_t wantedSize = end * 2;
            const std::size_t   newSize = wantedSize > kMinBufferSize ? wantedSize : kMinBufferSize;
            bufferSize = static_cast<std::uint32_t>(newSize);
            buffer = static_cast<std::uint8_t*>(MemoryManager::Instance().Allocate(newSize, 0, false));
            if (oldBuffer) {
                Function10c240(buffer, bufferSize, oldBuffer, size);
                FreeStackBuffer(oldBuffer);
            }
        }
        const ObjectPtr object = { this, size };
        size = end;
        return object;
    }

    std::uint8_t* buffer;      // 00
    std::uint32_t bufferSize;  // 08
    std::uint32_t size;        // 0C
};
static_assert(sizeof(CombatBehaviorStack) == 0x10, "CombatBehaviorStack size");

// Where on the blackboard's stack the value of each key lies.
class CombatBlackboardOffsets
{
public:
    struct Entry
    {
        const CombatBlackboardKeyBase* key;     // 00
        std::uint32_t                  offset;  // 08
        Entry*                         next;    // 10; null while the entry is free
    };
    static_assert(sizeof(Entry) == 0x18, "CombatBlackboardOffsets::Entry size");

    // The entry of the key, or null without one.
    const Entry* Find(const CombatBlackboardKeyBase* a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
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

    // Stores the place of a key's value.
    void Insert(const CombatBlackboardKeyBase* a_key, std::uint32_t a_offset)
    {
        bool replaced;
        Insert(a_key, a_offset, &replaced);
    }

    bool Insert(const CombatBlackboardKeyBase* const& a_key, const std::uint32_t& a_offset, bool* a_replaced);  // callee at 0x5644c0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(offsetof(CombatBlackboardOffsets, capacity) == 0x04, "CombatBlackboardOffsets::capacity offset");
static_assert(offsetof(CombatBlackboardOffsets, sentinel) == 0x10, "CombatBlackboardOffsets::sentinel offset");
static_assert(offsetof(CombatBlackboardOffsets, entries) == 0x20, "CombatBlackboardOffsets::entries offset");

// The values that the parts of a combat AI leave for each other, by key.
class CombatBlackboard
{
public:
    // Stores the value of the key. A key without a value gets a new place at the end of the stack first.
    template <class T>
    void SetValue(const CombatBlackboardKey<T>& a_key, const T& a_value)
    {
        // The table knows the keys by their base class.
        const CombatBlackboardKeyBase* const key = &a_key;
        std::uint32_t                        offset;
        if (const CombatBlackboardOffsets::Entry* const entry = stackOffsets.Find(key)) {
            offset = entry->offset;
        } else {
            const CombatBehaviorStack::ObjectPtr object = stack.Reserve(sizeof(T));
            new (stack.buffer + object.frame) T;
            offset = object.frame;
            stackOffsets.Insert(key, offset);
        }
        T* const place = reinterpret_cast<T*>(stack.buffer + offset);
        *place = a_value;
    }

    std::uint64_t           unk00;         // 00
    CombatBlackboardOffsets stackOffsets;  // 08
    CombatBehaviorStack     stack;         // 30
    std::uint32_t           flags;         // 40
};
static_assert(offsetof(CombatBlackboard, stackOffsets) == 0x08, "CombatBlackboard::stackOffsets offset");
static_assert(offsetof(CombatBlackboard, stack) == 0x30, "CombatBlackboard::stack offset");
static_assert(offsetof(CombatBlackboard, flags) == 0x40, "CombatBlackboard::flags offset");
static_assert(sizeof(CombatBlackboard) == 0x48, "CombatBlackboard size");

// The area an actor is kept in while it fights. Only the slots up to the one called are declared; declared again because
// the merged headers with this class, such as CombatController_5631b0.h, leave that slot without its parameters.
// Declared without the base class that merged headers give it, of which nothing is used here.
class CombatArea
{
public:
    virtual ~CombatArea();                                                             // 00
    virtual void Slot01();                                                             // 01
    virtual void Slot02();                                                             // 02
    virtual void Slot03();                                                             // 03
    virtual void Slot04();                                                             // 04
    virtual bool Contains(const BGSWorldLocation& a_location, float a_radius) const;  // 05; guess: whether the area holds a place with room around it
};

// Whether a place with room around it lies in the combat area; without an area every place does.
inline bool IsInCombatArea(const CombatController& a_controller, const BGSWorldLocation& a_location, float a_radius)
{
    return !a_controller.currentArea || a_controller.currentArea->Contains(a_location, a_radius);
}

extern CombatBlackboardKey<float> g_combatBlackboardKey20b9ff0;  // data at 0x20b9ff0

bool Function563320(CombatController* a_controller, float a_distance);  // compared: 0x563320
