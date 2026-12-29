// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the array template of the merged unit bscore/BSTArray_52e550 (0x52e550), in the form of bscore/BSTArray_11c15f0.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFastNavmeshVertHandle: SYMBOLS(tesv-2013-map); that this instance of the template is the one for it is a guess from the size of the elements and the neighbouring functions
// BSFastNavmeshVertHandle::mesh, BSFastNavmeshVertHandle::vertex, a_rhs: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTArray_11c15f0.h"

// Names one corner of a navigation mesh.
struct BSFastNavmeshVertHandle
{
    BSFastNavmeshVertHandle(const BSFastNavmeshVertHandle& a_rhs) : mesh(a_rhs.mesh), vertex(a_rhs.vertex) {}

    void*         mesh;    // 00
    std::uint16_t vertex;  // 08
};
static_assert(sizeof(BSFastNavmeshVertHandle) == 0x10, "BSFastNavmeshVertHandle size");

// Instantiated in the matching .cpp.
extern template bool BSTArray_11c15f0<BSFastNavmeshVertHandle, BSScrapArrayAllocator_ec2770>::AppendTo(BSTArray_11c15f0<BSFastNavmeshVertHandle, BSScrapArrayAllocator_ec2770>&) const;  // compared: 0x1249490
