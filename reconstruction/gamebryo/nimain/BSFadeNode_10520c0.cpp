// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// 0x10520c0 BSFadeNode::FindCollisionObjectInHierarchy
// Adapted bodies: none known. The header's BSTArray constructor and destructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:391 (BSTArray::BSTArray), include/RE/B/BSTArray.h:427 (BSTArray::~BSTArray) (MIT); those bodies were not opened.
#include "BSFadeNode_10520c0.h"

// Searches this node's hierarchy for a collision object, with a scrap-heap
// work list of 32 entries reserved for the walk.
NiCollisionObject* BSFadeNode::FindCollisionObjectInHierarchy(std::uint32_t typeFilter)
{
    BSScrapArray<SearchEntry> pending(0x20);
    return FindCollisionObjectRecursive(pending, typeFilter, 0);
}
