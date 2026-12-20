// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original, from the pinned image listing and CrashLogger PDB names.
// SPDX-License-Identifier: GPL-3.0-only
// CombatBehaviorController, CombatBehaviorController::RemoveThread: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreadArray, ThreadArray::Find, ThreadArray::EraseAt, ThreadArray::kNoIndex, items, capacity, base, threads, unk00: GUESS(low)
// CombatBehaviorController::combatController: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include "../../../bscore/BSTArrayBase_86e2a0.h"
#include "CombatBehaviorAccessors.h"
#include <cstddef>
#include <cstdint>

class CombatController;

template <class T>
class ThreadArray
{
public:
    static constexpr std::uint32_t kNoIndex = static_cast<std::uint32_t>(-1);

    // Return the first matching index or the sentinel when absent.
    std::uint32_t Find(T a_wanted) const
    {
        std::uint32_t found = kNoIndex;
        const std::uint32_t count = base._size;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (items[i] == a_wanted) {
                found = i;
            }
        }
        return found;
    }

    // Shift any following elements and decrease the logical size.
    void EraseAt(std::uint32_t a_index)
    {
        T* storage = items;
        const std::uint32_t count = base._size;
        if (count == 1) {
            if (storage) {
                base._size = 0;
            }
        } else {
            base.RemoveElements(storage, a_index, a_index + 1, count - a_index - 1, sizeof(T));
            --base._size;
        }
    }

    T*            items;     // 00
    std::uint64_t capacity;  // 08
    BSTArrayBase  base;      // 10
};
static_assert(sizeof(ThreadArray<CombatBehaviorThread*>) == 0x18, "ThreadArray size");

class CombatBehaviorController
{
public:
    void RemoveThread(CombatBehaviorThread* a_thread);  // compared: 0x86e2a0

    std::uint64_t unk00;  // 00
    ThreadArray<CombatBehaviorThread*> threads;  // 08
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, threads) == 0x08, "CombatBehaviorController::threads offset");

static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "combatController offset");
