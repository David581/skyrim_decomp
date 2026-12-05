// Source exposure: mixed (CrashLogger PDB names; a Fallout 4 symbol layout for a member name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7a57b0 MovementHandlerAgentPlayerControlsActionTrigger::Activate
// Adapted bodies: none
#include "MovementHandlerAgentPlayerControlsActionTrigger_7a57b0.h"

// Looks up the moving actor, keeps its handle and registers it with the player controls.
void MovementHandlerAgentPlayerControlsActionTrigger::Activate()
{
    TESForm* form = TESForm::LookupByID(state->GetActorID());
    if (form && form->formType == kCharacterType) {
        MyHandle = static_cast<Actor*>(form)->MakeHandle();
        if (g_playerControls31a5698) {
            g_playerControls31a5698->RegisterActor(MyHandle);
        }
    }
}
