// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources and symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loop body follows TESObjectCELL::Function2baf50 (reconstruction/unmapped/support/TESObjectCELL_2baf50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateAnimationJob: CRASHLOGGER_PDB(59818@2026.10.24)
// LOADED_CELL_DATA, HandleArray2baf50, BSFadeNode, Function2fdba0, IsActor2baf50, ReferencePtr2baf50, kTreeFormType: from unmapped/support/TESObjectCELL_2baf50.h, and BSTArray from bscore/BSTArray_301750.h, labelled there
// AnimationJob2cd200, first, last, cellData, g_array31df150, a_argument, jobIndex, job, handles, i, reference, node: GUESS(low) STANDIN; a range of the references of a loaded cell, as the merged unit unmapped/support/Element1a830.h knows the array only by its element size
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectCELL_2baf50.h"

// The references of a loaded cell that one job goes over.
struct AnimationJob2cd200
{
    std::uint32_t     first;     // 00
    std::uint32_t     last;      // 04, one past the end
    LOADED_CELL_DATA* cellData;  // 08
};
static_assert(sizeof(AnimationJob2cd200) == 0x10, "AnimationJob2cd200 size");

// The ranges of all jobs; presumably filled by the function that queues them.
extern BSTArray<AnimationJob2cd200> g_array31df150;  // data at 0x31df150

// A job callback: the job list hands on the pointer-sized argument it was given, here the index of the job.
void UpdateAnimationJob(void* a_argument);  // compared: 0x2cd200
