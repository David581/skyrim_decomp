// Source exposure: mixed (pinned image listing; community-declared NiExtraData base).
// Code origin: original, from the pinned image listing; NiExtraData base is a layout stand-in.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1004c10 BSNonUniformScaleExtraData::Function1004c10
// CI hash: 0x1004c10 ?Function1004c10@BSNonUniformScaleExtraData@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "BSNonUniformScaleExtraData_1004c10.h"

// Copies the NiExtraData base members to a_dest, then the three words this class adds.
void BSNonUniformScaleExtraData::Function1004c10(BSNonUniformScaleExtraData* a_dest)
{
    NiExtraData::CopyMembers(a_dest);
    a_dest->unk18 = unk18;
    a_dest->unk1c = unk1c;
    a_dest->unk20 = unk20;
}
