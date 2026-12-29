// Source exposure: mixed (the pinned image, sibling decompilation and CrashLogger names via the included header).
// Code origin: uses AStarSearch::AddNode in BSPrecomputedNavmeshInfoSearch_11c9980.h at 61baaae3d2.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1068
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_7_o2.cpp:1071
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_e_o2.cpp:1125
// AddNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via the included search header
// 0x11c96a0 AddSearchNode
// Adapted bodies: AStarSearch::AddNode and its helpers are defined and credited in BSPrecomputedNavmeshInfoSearch_11c9980.h (CC0-1.0).
#include "BSPrecomputedNavmeshInfoSearch_11c96a0.h"

// Queue a new node or return the improved node for the caller to update its links.
AStarNode* AddSearchNode(AStarSearch* search, std::uint64_t key, const BSNavmeshInfo* const& data,
    float cost, float heuristic)
{
    return search->AddNode(key, data, cost, heuristic);
}
