// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a9c70 SceneActionEmotion3a9c70::Function3a9c70
// Adapted bodies: none
#include "SceneActionEmotion3a9c70_3a9c70.h"

// Records the emotion type and value of the action when the quest has filled the action's alias
// with the reference. Always continues.
BSContainer::ForEachResult SceneActionEmotion3a9c70::Function3a9c70(BGSSceneAction* a_action)
{
    if (a_action) {
        TESQuest* const    quest = scene->parentQuest;
        ObjectRefHandle    handle;
        ObjectRefHandlePtr ref(quest->CreateRefHandleByAliasID(handle, a_action->actorID));
        if (ref.get() == refr) {
            emotionType = a_action->GetEmotionType();
            emotionValue = a_action->GetEmotionValue();
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
