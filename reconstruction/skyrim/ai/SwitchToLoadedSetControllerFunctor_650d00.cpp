// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; CrashLogger PDB names; sibling names through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x650d00 SwitchToLoadedSetControllerFunctor_650d00::Visit
// CI hash: 0x650d00 ?Visit@SwitchToLoadedSetControllerFunctor_650d00@@UEAA_NAEBV?$BSPointerHandle@VActor_650d00@@@@@Z
// Adapted bodies: none
#include "SwitchToLoadedSetControllerFunctor_650d00.h"

// Puts the actor's movement controller under the control of the animations; goes on with the next actor in any case.
bool SwitchToLoadedSetControllerFunctor_650d00::Visit(const BSPointerHandle<Actor_650d00>& a_handle)
{
    const ActorPointer_650d00 actor(a_handle);
    if (actor) {
        const BSTSmartPointer<MovementControllerNPC_650d00> controller(actor->QMovementControllerNPC());
        if (!controller || !controller->Unk_0F()) {
            actor->Function693c70(false);
        }
        if (controller) {
            IMovementMotionDrivenControl_650d00* const control = controller.get();
            control->Unk_01();
            control->SetMotionDriven();
        }
    }
    return true;
}
