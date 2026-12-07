// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x6a0410 MagicTarget::Function6a0410
// CI hash: 0x6a0410 ?Function6a0410@MagicTarget@@QEAA_NXZ
#include "Actor_6a0410.h"

Actor* MagicTarget::GetActor()
{
    return reinterpret_cast<Actor*>(reinterpret_cast<char*>(this) - 0xA0);
}

bool MagicTarget::Function6a0410()
{
    if (GetActor()->objectReference->data.Unk06()) {
        return true;
    }
    if (GetActor()->Function6756b0()) {
        return true;
    }
    if (GetActor()->Unk5E()) {
        return true;
    }
    return false;
}
