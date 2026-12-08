// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x798640 MovementControllerNPC::SetFlag1C5
// Adapted bodies: none
#include "MovementControllerNPC_798640.h"

void MovementControllerNPC::SetFlag1C5(bool newValue)
{
    if (newValue != unk1C5) {
        unk1C5 = newValue;
        MovementNotifyTarget* target = Slot03(&g_motionKey3350980);
        if (target) {
            target->Slot03();
        }
        IMovementMotionDrivenControl* motion = this;
        if (motion->Unk_06()) {
            motion->Unk_04();
        }
    }
}
