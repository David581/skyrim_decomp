// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd2970 BSNodeReferences::dtor_deleting
// CI hash: 0xfd2970 ??_GBSNodeReferences@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSNodeReferences_fd2970.h"

// Not compared: defined so that the vftable and the deleting destructor beside it are emitted.
BSNodeReferences::BSNodeReferences()
{
}

// Drops the node pointers; the array frees its storage afterwards.
BSNodeReferences::~BSNodeReferences()
{
    refNodes.ClearSlots();
}
