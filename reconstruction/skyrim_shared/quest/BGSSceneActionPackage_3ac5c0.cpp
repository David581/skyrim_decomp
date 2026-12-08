// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ac5c0 BGSSceneActionPackage::SaveBuffer
// Adapted bodies: none
#include "BGSSceneActionPackage_3ac5c0.h"

void BGSSceneActionPackage::SaveBuffer(BGSSaveFormBuffer* a_buf)
{
    a_buf->SaveDataEndian(&currentPackageIndex, 4, 4, 0);
    BGSSceneAction::SaveBuffer(a_buf);
}
