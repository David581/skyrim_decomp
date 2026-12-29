// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; community declarations and names from a sibling symbol file through CombatBehaviorSpawnParallel_8708a0.h; the pinned image listing).
// Code origin: adapted from the cited sibling text and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_4_o2.cpp:294
// CombatBehaviorParallel, CombatBehaviorParallel::Update, CombatFlagsT, CombatFlagsT::flags, CombatFlagsT::Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatBehavior, CombatBehaviorThread, BSTArray, BSTArrayHeapAllocator: from CombatBehaviorSpawnParallel_8708a0.h and the headers that it includes, labelled there
// CombatBehaviorThreadGroup, CombatBehaviorThreadGroup::threads, CombatBehaviorThreadGroup::flags, CombatFlagsT::IsSet, T, a_flags, kWaitForAll, kAborted: GUESS(low)
// Adapted bodies: CombatFlagsT::Set
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_9_f5_mbstarray-bsuntypedpointerhandle-nipoint3copy-nipoint3ops-nipoint3.cpp:189 resembles CombatFlagsT::IsSet (found by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include "CombatBehaviorSpawnParallel_8708a0.h"

#include <cstddef>
#include <cstdint>

// A set of flags of the combat code, kept in one number.
template <class T>
class CombatFlagsT
{
public:
    // Adds flags to the set.
    void Set(T a_flags) { flags |= a_flags; }

    // Whether one of the given flags is in the set.
    bool IsSet(T a_flags) const { return (flags & a_flags) != 0; }

    T flags;  // 00
};

// A behavior that runs threads of its own. That it is a base class is a guess: CombatBehaviorSpawnParallel starts with the same
// two members at the same places, and the nodes of both behaviors call the same Update. Update itself stays in
// CombatBehaviorParallel below, because the sibling names it so.
class CombatBehaviorThreadGroup : public CombatBehavior
{
public:
    BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator> threads;  // 00
    CombatFlagsT<std::uint32_t>                            flags;    // 18
};
static_assert(sizeof(CombatBehaviorThreadGroup) == 0x20, "CombatBehaviorThreadGroup size");

// Runs every child of its node at once, each in a thread of its own.
// The merged unmapped/support/CombatBehaviorParallel870250.h has the function that starts the threads, and CombatBehaviorSavedData.h
// names the other functions of the class but not its members.
class CombatBehaviorParallel : public CombatBehaviorThreadGroup
{
public:
    // guess: read from what Update does with them
    static constexpr std::uint32_t kWaitForAll = 1u << 0;  // the first thread that ends does not stop the others
    static constexpr std::uint32_t kAborted = 1u << 31;    // the threads have been told to stop

    void Update();  // compared: 0x870380
};
static_assert(offsetof(CombatBehaviorParallel, flags) == 0x18, "CombatBehaviorParallel::flags offset");
