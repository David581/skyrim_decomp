// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, loadedData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view with only what the function here uses
// LOADED_CELL_DATA, unk040: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, MoveItems, Add: from bscore/BSTArray_3c39c0.h, labelled there
// JobList, QueueJob: CRASHLOGGER_PDB(59818@2026.10.24)
// a_job, a_argument, a_unk03: GUESS(low)
// UpdateAnimatedRefsJob: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from the included headers, labelled there
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// ObjectRefHandle: GUESS(low); the name the merged headers use
// TESObjectREFRBase2b9b90, unk08, QBuffer, handles: GUESS(low)
// AnimatedRefEntry2b9b90, AnimatedRefPointer2b9b90, HandleArray2b9b90, RemoveAt, g_animatedRefs31df168, Function2b9b90, unk000, owner, ref, entry, a_owner, a_ref, a_jobs, a_index, a_count, moved, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3c39c0.h"
#include "../../unmapped/support/Reference6b7650.h"
#include "../refs/BSPointerHandle_194880.h"

class TESObjectCELL;

// A list of jobs. The merged bssystem/JobList_ebb070.h describes it for the callee, which reads only two arguments.
class JobList
{
public:
    void QueueJob(void (*a_job)(std::uint64_t), std::uint64_t a_argument, std::uint32_t a_unk03);  // callee at 0xebb070
};

// An object reference; the code here uses its count only.
class TESObjectREFRBase2b9b90
{
public:
    virtual ~TESObjectREFRBase2b9b90();

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESObjectREFRBase2b9b90, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Holds the reference a handle names for as long as it lives.
using AnimatedRefPointer2b9b90 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// One reference to update and the cell it is in. The merged unmapped/support/AnimatedRefJob2b7c40.h describes the same record for the job.
struct AnimatedRefEntry2b9b90
{
    AnimatedRefEntry2b9b90(TESObjectCELL* a_owner, const NiPointer<TESObjectREFR>& a_ref) : owner(a_owner), ref(a_ref) {}

    TESObjectCELL*           owner;  // 00
    NiPointer<TESObjectREFR> ref;    // 08
};
static_assert(sizeof(AnimatedRefEntry2b9b90) == 0x10, "AnimatedRefEntry2b9b90 size");

extern BSTArray<AnimatedRefEntry2b9b90> g_animatedRefs31df168;  // data at 0x31df168

void UpdateAnimatedRefsJob(std::uint64_t a_index);  // callee at 0x2b7c40

// The handles of the references with an animation.
class HandleArray2b9b90 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    const ObjectRefHandle* QBuffer() const { return static_cast<const ObjectRefHandle*>(_data); }

    // Takes a run of handles out and fills the gap with the last ones. The size goes down by one, which is right for a run of one.
    void RemoveAt(std::uint32_t a_index, std::uint32_t a_count)
    {
        std::uint32_t moved = _size - a_index - 1;
        if (moved < a_count) {
            a_count = moved;
        }
        MoveItems(_data, a_index, _size - a_count, a_count, sizeof(ObjectRefHandle));
        --_size;
    }
};

struct LOADED_CELL_DATA
{
    std::uint8_t      unk000[0x40];  // 000
    HandleArray2b9b90 unk040;        // 040
};
static_assert(offsetof(LOADED_CELL_DATA, unk040) == 0x40, "LOADED_CELL_DATA::unk040 offset");

class TESObjectCELL
{
public:
    // Queues one job for each reference with an animation, and drops the handles whose reference is gone.
    void Function2b9b90(JobList* a_jobs);  // compared: 0x2b9b90

    std::uint8_t      unk000[0x130];  // 000
    LOADED_CELL_DATA* loadedData;     // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");
