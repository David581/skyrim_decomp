// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a8490 Actor::Function6a8490
// Adapted bodies: none
#include "Actor_6a8490.h"

// Plays the idle that the message asks for, and tells the movement controller and the listener how it went.
MovementMessageResult Actor::Function6a8490(const MovementMessagePlayIdle& a_message)
{
    TESActionData action(ActionInput::kTry, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionIdle)), nullptr);
    action.animEvent.Copy(a_message.animEvent);
    const bool played = action.Process();
    IMovementPlayIdle6a8490* const playIdle = GetMovementInterface<IMovementPlayIdle6a8490>(movementController.get(), g_playIdleName3350a38);
    if (played && playIdle) {
        playIdle->StartIdle(a_message.idleName);
        if (!movementController->motionDriven.IsMotionDriven()) {
            playIdle->StopIdle();
        }
    }
    IMovementSelectIdle* const selectIdle = GetMovementInterface<IMovementSelectIdle>(movementController.get(), g_selectIdleName3350a30);
    if (a_message.listener) {
        a_message.listener->OnIdlePlayed(a_message.animEvent, played);
    }
    if (!played && selectIdle) {
        selectIdle->AbortIdle();
    }
    return MovementMessageResult::kHandled;
}
