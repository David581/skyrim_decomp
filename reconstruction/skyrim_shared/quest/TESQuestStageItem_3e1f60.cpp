// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e1f60 TESQuestStageItem::Resolve
// CI hash: 0x3e1f60 ?Resolve@TESQuestStageItem@@QEAAX_N@Z
// Adapted bodies: TESQuestStageItem::Resolve from the cited sibling (CC0-1.0); SendQuestStage and SendQuestStageItemDone follow SendQuestStartStop of the merged skyrim_shared/quest/TESQuest_3d3b20.h; IEventCallback::operator new from the merged bsscript/ConcreteEventCallbackFactory_3a5e40.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_9_o2.cpp:512
// kCompleteQuest, kFailQuest, conditionsPass, params, journalStage, questID, stageIndex, itemIndex, callback: GUESS(low)
#include "TESQuestStageItem_3e1f60.h"

namespace
{
    // What the flags of a stage item do to the quest that owns it. The merged PlayerCharacter_74a750.h has the first bit as
    // kStartQuest, where it goes with the next quest.
    constexpr std::uint8_t kCompleteQuest = 1 << 0;
    constexpr std::uint8_t kFailQuest = 1 << 1;
}

// Carries out a log entry of a quest stage when its conditions hold or a_alwaysPass skips them: completes or fails the
// quest, writes the journal and tells the listeners of the stage. The entry is reported as done in either case.
void TESQuestStageItem::Resolve(bool a_alwaysPass)
{
    bool conditionsPass = a_alwaysPass;
    if (!conditionsPass) {
        ConditionCheckParams params(g_player3230778, nullptr, owner);
        conditionsPass = objConditions.IsTrue(params);
    }

    if (conditionsPass) {
        if ((data.flags & kCompleteQuest) && owner) {
            owner->CompleteQuest(true);
            g_player3230778->Function74b6a0(owner);
        }
        if ((data.flags & kFailQuest) && owner) {
            owner->SetFailed(true);
            g_player3230778->Function74b6a0(owner);
        }
        if (hasLogEntry) {
            g_player3230778->AddQuestStageItem(this);
            const std::uint16_t journalStage = owningStage->data.index;
            owner->ForwardToCurrent3d8bd0(journalStage, index);
        }

        if (owner && owningStage) {
            const std::uint32_t questID = owner->formID;
            const std::uint16_t stageIndex = owningStage->data.index;
            const std::uint8_t  itemIndex = index;

            // The callback reports the item as done, after the listeners of the stage have finished.
            const BSTSmartPointer<REFREventCallbacks::IEventCallback> callback(new StageItemFinishedCallback(questID, stageIndex, itemIndex));
            TESObjectREFR_Events::SendQuestStage(questID, stageIndex, itemIndex, callback);
            return;
        }
    }

    // NOTE: original; an entry without a quest or a stage gets here too, and nothing tests for that.
    TESObjectREFR_Events::SendQuestStageItemDone(owner->formID, owningStage->data.index, index);
}
