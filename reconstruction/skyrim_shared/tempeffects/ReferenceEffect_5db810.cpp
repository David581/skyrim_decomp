// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5db810 ReferenceEffect::SaveGame
// Adapted bodies: none
#include "ReferenceEffect_5db810.h"

// Writes the base effect, the finished flag and the target, then a controller kind (0 when the effect
// does not own a controller) and, for an owned controller, the controller's own data.
void ReferenceEffect::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    BSTempEffect::SaveGame(a_buffer);
    a_buffer->SaveValue(finished);
    {
        const ObjectRefHandle handle(target);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    bool         saveController;
    std::uint8_t controllerKind;
    if (ownController && controller) {
        saveController = true;
        controllerKind = controller->EffectAttachesToCamera() ? 2 : 1;
    } else {
        saveController = false;
        controllerKind = 0;
    }
    a_buffer->SaveValue(controllerKind);
    if (saveController) {
        controller->SaveGame(a_buffer);
    }
}
