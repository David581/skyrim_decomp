// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5dc780 ActiveEffectReferenceEffectController::GetUseSourcePosition
// Adapted bodies: none
#include "ActiveEffectReferenceEffectController_5dc780.h"

bool ActiveEffectReferenceEffectController::GetUseSourcePosition()
{
    RefrFormStand* form = owner->Slot03();
    RefrFormStand* shader = nullptr;
    if (form) {
        shader = form->formType == 0x3E ? form : nullptr;
    }
    if (owner->Matches5bc830(shader) && owner->host->Slot85() == 2 && owner->unk38) {
        return true;
    }
    return false;
}
