// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ab8b0 BGSSceneActionDialogue::Unk_11
// CI hash: 0x3ab8b0 ?Unk_11@BGSSceneActionDialogue@@UEAAXPEAVBGSScene@@@Z
// Adapted bodies: none
#include "BGSSceneActionDialogue_3ab8b0.h"

// Ends the action: pauses the voice of a speaker that is no actor and whose line had finished, then clears the started state.
void BGSSceneActionDialogue::Unk_11(BGSScene* a_scene)
{
    ObjectRefHandle    handle;
    TESQuest* const    quest = a_scene->parentQuest;
    ObjectRefHandlePtr speaker(quest->CreateRefHandleByAliasID(handle, actorID));
    Actor* const       actor = speaker ? (speaker->formType == kActorFormType ? static_cast<Actor*>(speaker.get()) : nullptr) : nullptr;
    if (speaker && !actor && (unk14 & kActionFinished) != 0) {
        ExtraRecord1692e0* const sayTo = speaker->extraList.Function1692e0();
        if (sayTo) {
            sayTo->voicePaused = true;
            speaker->UpdateSoundCallBack();
        }
    }
    if (!Loops()) {
        unk14 |= kActionFinished;
    }
    unk14 &= ~kActionStarted;
    flags &= ~kActionFlagBit14;
}
