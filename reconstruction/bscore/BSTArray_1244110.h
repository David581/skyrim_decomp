// Source exposure: mixed (the pinned image listing; the sources of the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the instantiation is chosen from the pinned image listing, the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFastNavmeshEdgeLocation: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; BSTArray, BSScrapArrayAllocator, InsertAt: from bscore/BSTArray_ce0a20.h, labelled there
// EdgeLocationArray1244110: GUESS(low); a short name for the instance of the array
#pragma once

#include "BSTArray_ce0a20.h"
#include "../skyrim_shared/pathfinding/BSNavmeshRaycast.h"

// guess: the places where a line crosses the triangles of navmeshes, in scrap memory. The element is a guess too, from its size and the way
// it is copied.
using EdgeLocationArray1244110 = BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>;
static_assert(sizeof(EdgeLocationArray1244110) == 0x20, "EdgeLocationArray1244110 size");
