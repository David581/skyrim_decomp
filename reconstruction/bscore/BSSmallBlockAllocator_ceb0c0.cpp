// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; the pools, the bases and the critical section now have their members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xceb0c0 BSSmallBlockAllocator::dtor_deleting
// CI hash: 0xceb0c0 ??_GBSSmallBlockAllocator@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSmallBlockAllocator_ceb0c0.h"

// The reserved address space is given back to the system.
BSSmallBlockAllocator::~BSSmallBlockAllocator()
{
    if (allocBase) {
        VirtualFree(allocBase, 0, kMemRelease);
    }
}
