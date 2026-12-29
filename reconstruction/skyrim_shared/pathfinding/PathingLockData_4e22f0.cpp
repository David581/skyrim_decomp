// Source exposure: mixed (CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; community declarations through the included headers; the public Fallout 4 sibling only as similar bodies the origin check reports, not opened).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f219a0.cpp:87 resembles BSPathingLockData::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4e22f0 BSTDerivedCreator<PathingLockData,BSPathingLockData>::Create
// CI hash: 0x4e22f0 ?Create@?$BSTDerivedCreator@VPathingLockData@@VBSPathingLockData@@@@UEBAPEAVBSPathingLockData@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "PathingLockData_4e22f0.h"

// The creator of the game's lock data for pathing, made through its engine base class.
template struct BSTDerivedCreator<PathingLockData, BSPathingLockData>;
