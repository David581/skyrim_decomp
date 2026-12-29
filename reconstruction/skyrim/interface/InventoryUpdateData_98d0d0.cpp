// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; community declarations; sibling-build symbol names through the included shared header; the public Fallout 4 sibling only as similar bodies the origin check reports, not opened).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_a_f4.cpp:71 resembles IUIMessageData::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x98d0d0 BSTDerivedCreator<InventoryUpdateData,IUIMessageData>::Create
// CI hash: 0x98d0d0 ?Create@?$BSTDerivedCreator@VInventoryUpdateData@@VIUIMessageData@@@@UEBAPEAVIUIMessageData@@XZ
// 0x98ce20 BSTDerivedCreator<MessageBoxData,IUIMessageData>::Create
// CI hash: 0x98ce20 ?Create@?$BSTDerivedCreator@VMessageBoxData@@VIUIMessageData@@@@UEBAPEAVIUIMessageData@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "InventoryUpdateData_98d0d0.h"

// The creators of the data that menu messages carry: an inventory update and a message box.
template struct BSTDerivedCreator<InventoryUpdateData, IUIMessageData>;
template struct BSTDerivedCreator<MessageBoxData, IUIMessageData>;
