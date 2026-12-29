// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through the included header: community declarations, CrashLogger PDB names and the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array and its node now come from the shared BSPathingSolution_11d9080.h.
// BSVirtualPathingNode_11dcab0, Function11dcab0, a_array, a_start, a_count: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingSolution_11d9080.h"

// The node with its constructor, which the shared BSVirtualPathingNode lacks: an empty location and no action.
struct BSVirtualPathingNode_11dcab0 : BSVirtualPathingNode
{
    BSVirtualPathingNode_11dcab0();  // callee at 0x1203660
};
static_assert(sizeof(BSVirtualPathingNode_11dcab0) == 0x38, "BSVirtualPathingNode_11dcab0 size");

void Function11dcab0(VirtualNodeArray* a_array, std::uint32_t a_start, std::uint32_t a_count);
