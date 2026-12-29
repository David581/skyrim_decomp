// Source exposure: mixed (the pinned image listing; the sources of the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the instantiation is chosen from the pinned image listing, the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1244110 BSTArray<BSFastNavmeshEdgeLocation,BSScrapArrayAllocator>::InsertAt
// CI hash: 0x1244110 ?InsertAt@?$BSTArray@UBSFastNavmeshEdgeLocation@@VBSScrapArrayAllocator@@@@QEAA_NIAEBUBSFastNavmeshEdgeLocation@@@Z
// Adapted bodies: none in this file; the body of InsertAt stands in BSTArray_ce0a20.h, the copy constructors of the element in BSNavmeshRaycast.h
#include "BSTArray_1244110.h"

// The insertion into a scrap array.
template bool BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>::InsertAt(std::uint32_t, const BSFastNavmeshEdgeLocation&);
