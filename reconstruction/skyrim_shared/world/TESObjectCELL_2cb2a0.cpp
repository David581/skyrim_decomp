// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the read-lock guard follows the merged unit reconstruction/skyrim_shared/extradata/ExtraDataList_1647c0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cb2a0 TESObjectCELL::Function2cb2a0
// Adapted bodies: none
#include "TESObjectCELL_2cb2a0.h"

bool TESObjectCELL::Function2cb2a0()
{
    return extraList.HasType(kExtraType2cb2a0);
}
