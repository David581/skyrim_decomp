// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x6770a0 Actor::SetPosition
#include "Actor_6770a0.h"

// Updates the actor's reference position, character controller position (when requested), and 3D local translation.
void Actor::SetPosition(const NiPoint3& a_pos, bool a_updateCharController)
{
    TESObjectREFR::SetPositionBase(a_pos, a_updateCharController);
    if (a_updateCharController)
    {
        ScopedCtx_147420 ctx(0x36u);
        if (currentProcess)
        {
            bhkCharacterController* ctrl = currentProcess->GetCharController();
            if (ctrl)
            {
                ctrl->SetPosition(a_pos);
                ctrl->Slot07(kData19ba670);
                ctrl->unk240 = 0;
                ctrl->flags218 &= ~0x80u;
            }
        }
    }

    NiAVObject* obj = Get3D2();
    if (obj)
    {
        obj->local.translate.x = a_pos.x;
        obj->local.translate.y = a_pos.y;
        obj->local.translate.z = a_pos.z;
    }
}
