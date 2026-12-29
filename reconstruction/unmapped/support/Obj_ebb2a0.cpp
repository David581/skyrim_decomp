// Source exposure: mixed (community headers through the included bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xebb2a0 Obj_ebb2a0::GetName
// CI hash: 0xebb2a0 ?GetName@Obj_ebb2a0@@QEBAAEBVBSFixedString@@XZ
// Adapted bodies: none
#include "Obj_ebb2a0.h"

// Returns the name of the target, or the empty name without a target.
const BSFixedString& Obj_ebb2a0::GetName() const
{
    return target ? target->name : EmptyName_ebb2a0();
}
