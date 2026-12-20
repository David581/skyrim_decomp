// Source exposure: mixed (community headers; image RTTI; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef5070 BoneEntry::~BoneEntry
// 0xef5460 BoneEntry::BoneEntry
// CI hash: 0xef5070 ??1BoneEntry@@QEAA@XZ
// CI hash: 0xef5460 ??0BoneEntry@@QEAA@XZ
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef5070.h"

// Destroys the entry's node name.
BoneEntry::~BoneEntry() = default;

// Zeroes both translations and the node name; rotations, scales and the fields between are left unset.
BoneEntry::BoneEntry() = default;
