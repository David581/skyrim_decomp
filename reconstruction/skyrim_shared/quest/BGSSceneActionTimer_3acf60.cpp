// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3acf60 BGSSceneActionTimer_3acf60::EndAction
// CI hash: 0x3acf60 ?EndAction@BGSSceneActionTimer_3acf60@@QEAAXPEAVBGSScene@@@Z
#include "BGSSceneActionTimer_3acf60.h"

namespace
{
    // Remembers which action of which scene the event was sent for.
    class SceneActionResultsCallBack : public IEventCallback
    {
    public:
        SceneActionResultsCallBack(std::uint32_t a_sceneID, std::uint32_t a_actionID) :
            sceneID(a_sceneID),
            actionID(a_actionID)
        {
        }
        void operator()() override {}

        std::uint32_t sceneID;   // 10
        std::uint32_t actionID;  // 14
    };
}

// Ends the timer. While it is ending only its state is put back; otherwise the event for the action is sent, once.
void BGSSceneActionTimer_3acf60::EndAction(BGSScene* a_scene)
{
    if (ending) {
        flags &= ~kRunning;
        if (!IsDone()) {
            flags |= kUnfinished;
        }
        started = false;
        ending = false;
    } else if (!started) {
        const BSTSmartPointer<IEventCallback> callback(new SceneActionResultsCallBack(a_scene->formID, index));
        const std::uint32_t                   actor = actorID;
        const std::uint32_t                   quest = a_scene->parentQuest->formID;
        const std::uint32_t                   action = index;
        const std::uint32_t                   scene = a_scene->formID;
        SendSceneAction(scene, action, quest, actor, callback);
        started = true;
    }
}
