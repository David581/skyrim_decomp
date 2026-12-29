// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names, sibling and community declarations through the included headers).
// Code origin: declarations only; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// PathingNodeArray_12418c0, Add, a_location, a_tangent: GUESS(low) STANDIN; SearchNodeArray_1242160 of the merged header, whose location type cannot be built from an edge location
#pragma once

#include <cstdint>

#include "Pathing_11be8f0.h"

// Collects the nodes of a path.
class PathingNodeArray_12418c0 : public BSScrapArray<BSPathingNode>
{
public:
    // Appends a node and gives its index.
    std::uint32_t Add(BSPathingLocation a_location, NiPoint3 a_tangent);  // callee at 0x1242160
};
static_assert(sizeof(PathingNodeArray_12418c0) == 0x20, "PathingNodeArray_12418c0 size");
