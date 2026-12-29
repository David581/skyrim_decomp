// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included header, address library names and sibling names and code labelled there).
// Code origin: original reconstruction from the pinned image listing; actors, references, handles and arrays come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3aa190 Function3aa190
// CI hash: 0x3aa190 ?Function3aa190@@YA?AW4ForEachResult3aa190@@AEBV?$BSTArray@PEAVSceneAction3aa190@@VBSTArrayHeapAllocator@@@@AEBUSceneActionVisitor3aa190@@@Z
// Adapted bodies: none
#include "FreeFunction_3aa190.h"

// Stops at the running action of the wanted type. An action that does not loop is ended, except a dialogue action whose
// actor is saying another topic.
inline ForEachResult3aa190 SceneActionVisitor3aa190::operator()(SceneAction3aa190* a_action) const
{
    ForEachResult3aa190 result = ForEachResult3aa190::kContinue;
    if (a_action) {
        SceneQuest3aa190* const quest = scene->parentQuest;
        const ObjectRefPtr      actionRef(static_cast<const ObjectRefHandle&>(quest->CreateRefHandleByAliasID(a_action->actorID)));
        if (actionRef && actionRef.get() == ref && a_action->active && a_action->GetType() == type) {
            if (!a_action->Loops()) {
                Actor* const actor = actionRef->As();
                if (a_action->GetType() != SceneAction3aa190::kDialogue || !actor || !actor->currentProcess ||
                    static_cast<SceneSpeaker3aa190*>(actor->currentProcess)->IsSaying(static_cast<SceneDialogue3aa190*>(a_action)->topic)) {
                    a_action->EndAction(scene);
                }
            }
            result = ForEachResult3aa190::kStop;
        }
    }
    return result;
}

// Hands every action to the visitor until it asks to stop.
ForEachResult3aa190 Function3aa190(const BSTArray<SceneAction3aa190*, BSTArrayHeapAllocator>& a_actions, const SceneActionVisitor3aa190& a_visitor)
{
    ForEachResult3aa190 result = ForEachResult3aa190::kContinue;
    for (auto item = a_actions.Begin(), last = a_actions.End(); item != last; ++item) {
        result = a_visitor(*item);
        if (result != ForEachResult3aa190::kContinue) {
            break;
        }
    }
    return result;
}
