// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6ae890 Actor::SetSwimming
// CI hash: 0x6ae890 ?SetSwimming@Actor@@QEAA_N_N@Z
// Adapted bodies: Actor::SetSwimming and the action data classes (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp, CC0-1.0)
#include "Actor_6ae890.h"

// Marks the actor as swimming or not and plays the action for the change.
bool Actor::SetSwimming(bool a_swimming)
{
    const bool wasSwimming = actorState.DoGetMoveModeBits(ActorState::kSwimming);
    if (a_swimming) {
        actorState.DoSetMoveModeBits(ActorState::kSwimming);
    } else {
        actorState.DoClearMoveModeBits(ActorState::kSwimming);
    }

    if (wasSwimming != a_swimming) {
        if (this == g_playerActor) {
            return g_playerControls->DoAction(BGSDefaultObjectManager::kSwimStateChange, ActionInput::kTry);
        }
        BGSAction* action = BGSDefaultObjectManager::GetSingleton()->GetObject<BGSAction>(BGSDefaultObjectManager::kSwimStateChange);
        TESActionData actionData(ActionInput::kTry, this, action, nullptr);
        return actionData.Process();
    }
    return true;
}
