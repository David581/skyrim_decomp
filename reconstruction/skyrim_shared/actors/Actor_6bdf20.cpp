// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the read-lock guard follows the merged unit reconstruction/skyrim_shared/extradata/ExtraDataList_1647c0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6bdf20 Actor::Function6bdf20
// Adapted bodies: none
#include "Actor_6bdf20.h"

bool Actor::Function6bdf20()
{
    return extraList.HasType(kExtraType6bdf20);
}
