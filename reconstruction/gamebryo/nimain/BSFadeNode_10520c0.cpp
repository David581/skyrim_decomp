// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// 0x10520c0 BSFadeNode::FindCollisionObjectInHierarchy
// Adapted bodies: none.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:391 and include/RE/B/BSTArray.h:427 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BSFadeNode_10520c0.h"

// Searches this node's hierarchy for a collision object, with a scrap-heap
// work list of 32 entries reserved for the walk.
NiCollisionObject* BSFadeNode::FindCollisionObjectInHierarchy(std::uint32_t typeFilter)
{
    BSScrapArray<SearchEntry> pending(0x20);
    return FindCollisionObjectRecursive(pending, typeFilter, 0);
}
