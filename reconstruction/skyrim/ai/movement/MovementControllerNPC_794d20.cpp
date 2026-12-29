// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x794d20 MovementControllerNPC::MovementControllerNPC
// CI hash: 0x794d20 ??0MovementControllerNPC@@QEAA@I@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "MovementControllerNPC_794d20.h"

// Starts with nothing requested and looks up the actor the controller moves.
MovementControllerNPC::MovementControllerNPC(std::uint32_t a_formID) :
    MovementControllerAI(a_formID),
    unk150(nullptr),
    unk1A0(nullptr),
    unk1A8(nullptr),
    actor(nullptr),
    unk1C0(2),
    unk1C4(0),
    unk1C5(0),
    unk1C6(false),
    unk1C7(false),
    unk1C8(false),
    unk1C9(false),
    unk1CA(false),
    unk1CB(false)
{
    TESForm* form = TESForm::LookupByID(a_formID);
    Actor* found = nullptr;
    if (form && form->formType == kActorCharacter) {
        found = static_cast<Actor*>(form);
    }
    actor = found;
}
