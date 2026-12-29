// Source exposure: mixed (the pinned image, sibling decompilation and CrashLogger names via the included header).
// Code origin: declarations from BSPrecomputedNavmeshInfoSearch_11c9980.h at 61baaae3d2, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// AStarNode, AStarSearch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; via the included search declarations
// BSNavmeshInfo: EXE_RTTI; as in the included search declarations
// AddSearchNode: GUESS(medium); adds or updates a node by key, cost and heuristic
#pragma once

#include "BSPrecomputedNavmeshInfoSearch_11c9980.h"

AStarNode* AddSearchNode(AStarSearch* search, std::uint64_t key, const BSNavmeshInfo* const& data,
    float cost, float heuristic);
