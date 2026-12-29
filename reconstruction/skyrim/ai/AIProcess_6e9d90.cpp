// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the parts of the dialogue follow the merged skyrim_shared/refs/TESObjectREFR_2e0660.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e9d90 AIProcess::ProcessGreet
// CI hash: 0x6e9d90 ?ProcessGreet@AIProcess@@QEAA_NPEAVActor_6e9d90@@PEAVTESTopic_6e9d90@@PEAVTESTopicInfo@@_N333@Z
// Adapted bodies: none
// said, scope, reference, target, item: GUESS(low)
#include "AIProcess_6e9d90.h"

// Lets an actor say a line of a topic. For an actor that is far away nothing is heard: only the scripts of the line run and the topic is noted as said.
bool AIProcess::ProcessGreet(Actor_6e9d90* a_actor, TESTopic_6e9d90* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback)
{
    bool said = true;
    if (high) {
        return Function70a780(a_actor, a_topic, a_topicInfo, a_forceSubtitle, a_stop, a_queue, a_sayCallback);
    }

    MemoryContextScope                                                                 scope(kDialogueContext);
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_6e9d90>> reference(a_actor->GetDialogueItemTarget());
    NiPointer<Actor_6e9d90>                                                            target;
    if (reference) {
        target = reference->AsActor();
    }
    a_actor->dialogueItemTarget.handle = g_invalidHandle219e55c;
    topic128 = a_topic;

    DialogueItem_6e9d90* const item = a_topic->CreateDialogueItem(a_actor, target.get(), a_topicInfo, nullptr, nullptr);
    if (item) {
        item->FirstResponse();
        // NOTE: the original does not delete an item without a response.
        if (item->CurrentResponse5ec790()) {
            item->RunResult(TOPIC_INFO_RESULT_SCRIPT_BEGIN, false);
            if (a_sayCallback) {
                a_actor->Function300c60(a_topic);
                a_actor->Function300c30(item);
                Function6a1d70(a_actor->GetFormID(), true);
            } else {
                item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END, false);
                delete item;
            }
        }
    } else {
        said = false;
    }
    Function6a1e50(a_actor->GetFormID(), true);
    a_actor->Slot40();
    return said;
}
