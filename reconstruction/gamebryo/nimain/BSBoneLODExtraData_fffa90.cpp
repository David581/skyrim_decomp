// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfffa90 BSBoneLODExtraData::CreateStreamObject
// The same code sits at 0xfff720 and 0xfffa90; which name goes to which address is a guess.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSBoneLODExtraData_fffa90.h"

// Builds a node and gives it the shared default name.
BSBoneLODExtraData* BSBoneLODExtraData::CreateStreamObject()
{
    BSBoneLODExtraData* node = new BSBoneLODExtraData;
    node->SetName(g_fixedString331d820);
    return node;
}
