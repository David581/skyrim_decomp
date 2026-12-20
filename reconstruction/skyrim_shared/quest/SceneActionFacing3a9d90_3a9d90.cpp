// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a9d90 SceneActionFacing3a9d90::Function3a9d90
// Adapted bodies: none
#include "SceneActionFacing3a9d90_3a9d90.h"

// For an action with the low bit of unk14 set, records whether it faces its target when the quest
// has filled the action's alias with the reference. Always continues.
BSContainer::ForEachResult SceneActionFacing3a9d90::Function3a9d90(BGSSceneAction* a_action)
{
    if (a_action && (a_action->unk14 & 1)) {
        TESQuest* const    quest = scene->parentQuest;
        ObjectRefHandle    handle;
        ObjectRefHandlePtr ref(quest->CreateRefHandleByAliasID(handle, a_action->actorID));
        if (ref.get() == refr) {
            facesTarget = a_action->FacesTarget();
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
