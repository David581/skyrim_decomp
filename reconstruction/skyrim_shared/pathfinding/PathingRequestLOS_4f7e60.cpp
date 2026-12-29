// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names; sibling source f4_decomp, cited for a resemblance only).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4f7e60 BSTDerivedCreator<PathingRequestLOS,BSPathingRequest>::Create
// CI hash: 0x4f7e60 ?Create@?$BSTDerivedCreator@VPathingRequestLOS@@VBSPathingRequest@@@@UEBAPEAVBSPathingRequest@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "PathingRequestLOS_4f7e60.h"

// The creator of PathingRequestLOS: Create makes one on the game's heap. The names follow the image's run-time
// type information; the CrashLogger PDB has another name for 0x4f7e60.
template struct BSTDerivedCreator<PathingRequestLOS, BSPathingRequest>;
