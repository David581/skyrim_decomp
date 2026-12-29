// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through BSPathingSolution_11d70c0.h).
// Code origin: original reconstruction from the pinned image listing.
// BSVirtualPathingNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); completes the element type BSPathingSolution_11d70c0.h only names
// Function11d95d0, a_solution, a_position, a_lower, a_upper: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/pathfinding/BSPathingSolution_11d70c0.h"
#include "FreeFunction_1203bc0.h"

// A coarse node of a path; the merged view of it holds the object that marks special nodes.
struct BSVirtualPathingNode : public Obj_1203bc0
{
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

void Function11d95d0(BSPathingSolution* a_solution, float a_position, std::uint32_t* a_lower, std::uint32_t* a_upper);  // compared: 0x11d95d0
