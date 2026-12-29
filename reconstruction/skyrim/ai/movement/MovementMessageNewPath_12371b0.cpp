// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; community declarations; sibling-build symbol names through the included shared header; the public Fallout 4 sibling only as similar bodies the origin check reports, not opened).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_0_f4.cpp:524 resembles MovementMessage::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12371b0 BSTDerivedCreator<MovementMessageNewPath,MovementMessage>::Create
// CI hash: 0x12371b0 ?Create@?$BSTDerivedCreator@VMovementMessageNewPath@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1237300 BSTDerivedCreator<MovementMessagePathComplete,MovementMessage>::Create
// CI hash: 0x1237300 ?Create@?$BSTDerivedCreator@VMovementMessagePathComplete@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1237450 BSTDerivedCreator<MovementMessagePathFailed,MovementMessage>::Create
// CI hash: 0x1237450 ?Create@?$BSTDerivedCreator@VMovementMessagePathFailed@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1217020 BSTDerivedCreator<MovementMessageActivateDoor,MovementMessage>::Create
// CI hash: 0x1217020 ?Create@?$BSTDerivedCreator@VMovementMessageActivateDoor@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1217a10 BSTDerivedCreator<MovementMessageWarpToLocation,MovementMessage>::Create
// CI hash: 0x1217a10 ?Create@?$BSTDerivedCreator@VMovementMessageWarpToLocation@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// 0x1217e40 BSTDerivedCreator<MovementMessageWarpToMultiple,MovementMessage>::Create
// CI hash: 0x1217e40 ?Create@?$BSTDerivedCreator@VMovementMessageWarpToMultiple@@VMovementMessage@@@@UEBAPEAVMovementMessage@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementMessageNewPath_12371b0.h"

// The creators of six movement messages: a new path, a path that is complete, one that failed, a door to activate, and a warp to one place or to several.
template struct BSTDerivedCreator<MovementMessageNewPath, MovementMessage>;
template struct BSTDerivedCreator<MovementMessagePathComplete, MovementMessage>;
template struct BSTDerivedCreator<MovementMessagePathFailed, MovementMessage>;
template struct BSTDerivedCreator<MovementMessageActivateDoor, MovementMessage>;
template struct BSTDerivedCreator<MovementMessageWarpToLocation, MovementMessage>;
template struct BSTDerivedCreator<MovementMessageWarpToMultiple, MovementMessage>;
