// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fa9e0.cpp:29 resembles IsDeleted (found by the origin check after drafting; not opened, nothing was adapted from it; CC0-1.0)
// Hazard, TESObjectREFR, TESForm, BSPointerHandle, BSPointerHandleLookup, BSSpinLock, BSSpinLockGuard, BSTArray: from the included headers, labelled there
// GarbageCollector, GarbageCollector::Add: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// HazardList_7ed3b0, Function7ed3b0, HandleManager5c8c10, GetSmartPointer, IsPersistent2e4ac0, IsTemporary1e6010, HazardPointer, kDeletedBit, kDisabledBit, IsDeleted, ReadAt, RemoveUnordered, g_garbageCollector219e5d0, lock, hazards, unk00, unk0C, moved, after, a_handle, a_out, a_reference, a_now, a_form, a_delta, a_list, a_index, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../skyrim_shared/refs/Hazard_7ee0a0.h"

// Turns handles of hazards into the hazards.
class HandleManager5c8c10
{
public:
    using value_type = Hazard;

    // noinline: own body at 0x5c8c10; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<Hazard>& a_handle, NiPointer<Hazard>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Deletes objects later, when nothing uses them any more.
class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_reference, bool a_now);  // callee at 0x64dab0
};

extern GarbageCollector* g_garbageCollector219e5d0;  // data at 0x219e5d0

bool IsPersistent2e4ac0(const TESObjectREFR* a_reference);  // callee at 0x2e4ac0
bool IsTemporary1e6010(const TESForm* a_form);              // callee at 0x1e6010

// The hazards of the world.
class HazardList_7ed3b0
{
public:
    void Function7ed3b0(float a_delta);  // compared: 0x7ed3b0

    std::uint32_t                     unk00;    // 00
    BSSpinLock                        lock;     // 04
    std::uint32_t                     unk0C;    // 0C
    BSTArray<BSPointerHandle<Hazard>> hazards;  // 10
};
static_assert(offsetof(HazardList_7ed3b0, lock) == 0x04, "HazardList_7ed3b0 lock offset");
static_assert(offsetof(HazardList_7ed3b0, hazards) == 0x10, "HazardList_7ed3b0 hazards offset");
