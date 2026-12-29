// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7f300 NiLookAtController::Functionf7f300
// CI hash: 0xf7f300 ?Functionf7f300@NiLookAtController@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiTimeController, NiLookAtController, NiObject, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::CopyMembers: GUESS(low); direct base call observed at 0xEF7CF0
// lookAtFlags, lookAt, Functionf7f300: GUESS(low)
#include "NiLookAtController_f7f300.h"

void NiLookAtController::Functionf7f300(NiLookAtController* a_dest, NiCloningProcess& a_cloning)
{
    NiTimeController::CopyMembers(a_dest, a_cloning);
    a_dest->lookAtFlags = lookAtFlags;
    // NOTE: original sets the flip and the axis once more, although the flags hold both already
    a_dest->SetFlip(GetFlip());
    a_dest->SetAxis(GetAxis());
    a_dest->lookAt = lookAt;
}
