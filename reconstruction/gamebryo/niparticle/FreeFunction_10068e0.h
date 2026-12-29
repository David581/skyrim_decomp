// Source exposure: mixed (sibling game-code names and bodies, through the array header; 2013 map names; the image's type information; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array comes from bscore/BSTArray_ce0a20.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function10068e0, BranchNode10068e0, BranchArray10068e0, parent, unk04, first, count, depth, a_nodes, a_parent, a_mean, a_spread, a_first, a_depth, generator, least, next, i: GUESS(low); the only outside caller belongs to the lightning of BSProceduralGeometry, so the nodes are taken for branches of a bolt
// CountAfterFirst_10068c0: leaves/RecordUpdates.h has it with a 32-bit result; only the low half is a number here
// GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged skyrim/ai/combat/CombatPath.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "leaves/StaticSingleton.h"

std::uint16_t CountAfterFirst_10068c0(std::uint16_t a_count);                                 // callee at 0x10068c0
std::uint32_t GetRandomNumber(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

// A branch, stored behind the one it grows from.
struct BranchNode10068e0
{
    BranchNode10068e0() : parent(-1), unk04(0), first(0), count(0), depth(0) {}

    std::int32_t  parent;  // 00
    std::uint16_t unk04;   // 04
    std::uint16_t first;   // 06
    std::uint16_t count;   // 08
    std::uint16_t depth;   // 0A
};
static_assert(sizeof(BranchNode10068e0) == 0xC, "BranchNode10068e0 size");

using BranchArray10068e0 = BSTArray<BranchNode10068e0, BSTArrayHeapAllocator>;

void Function10068e0(BranchArray10068e0& a_nodes, std::int32_t a_parent, std::uint16_t a_mean, std::uint16_t a_spread, std::uint16_t a_first, std::uint16_t a_depth);  // compared: 0x10068e0
