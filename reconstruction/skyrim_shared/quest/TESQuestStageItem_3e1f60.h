// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_9_o2.cpp:512
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_d_o2.cpp:286 resembles IEventCallback::operator new (operatornew in the origin check; found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR_Events, SendQuestStage, SendQuestStageItemDone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// REFREventCallbacks, IEventCallback, StageItemFinishedCallback: EXE_RTTI
// Slot01, Slot02, Slot03, Slot04, a_size: GUESS(low); as in the merged bsscript/ConcreteEventCallbackFactory_3a5e40.h
// StageItemFinishedCallback::formID, StageItemFinishedCallback::stage, StageItemFinishedCallback::item, unk17: GUESS(low); as in the merged unmapped/support/StageItemFinishedCallback_3e1120.h
// TESQuestStage, QUEST_STAGE_DATA, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags, TESQuestStage::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged TESQuestStage_3e19b0.h
// ConditionCheckParams: from skyrim_shared/conditions/ConditionCheckParams_4a6660.h, labelled there
// TESQuestStageEvent, TESQuestStageItemDoneEvent: from TESQuest_3d3b20.h, labelled there
// TESQuestStageEvent::finishedCallback, TESQuestStageEvent::formID, TESQuestStageEvent::stage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/SkyrimVM_9de4c0.h
// TESQuestStageEvent::fragment: GUESS(low); as in the merged bsscript/SkyrimVM_9de4c0.h
// TESQuestStageItemDoneEvent::formID, TESQuestStageItemDoneEvent::stage, TESQuestStageItemDoneEvent::item, unk03: GUESS(low)
// a_questID, a_stage, a_item, a_callback, holder, event: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/conditions/ConditionCheckParams_4a6660.h"
#include "skyrim_shared/quest/TESQuestStageItem_3e1aa0.h"
#include "skyrim_shared/quest/TESQuest_3d3b20.h"

class BGSStoryEvent;
class BSStorage;

// The number and the flags of a stage.
struct QUEST_STAGE_DATA
{
    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
    std::uint8_t  unk03;  // 03
};

// One stage of a quest (partial view, its list of log entries is left out).
class TESQuestStage
{
public:
    QUEST_STAGE_DATA data;  // 00
};

namespace REFREventCallbacks
{
    // Something to run when a reference event finishes. The merged bsscript/ConcreteEventCallbackFactory_3a5e40.h
    // declares it over another BSTSmartPointer than the one of TESQuest_3d3b20.h.
    class IEventCallback : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IEventCallback();                  // 00
        virtual void Slot01();                      // 01
        virtual bool Slot02(BSStorage*);            // 02
        virtual void Slot03();                      // 03
        virtual void Slot04();                      // 04

        // Takes the memory from the engine's process allocator.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }
    };
    static_assert(sizeof(IEventCallback) == 0x10, "IEventCallback size");
}

namespace
{
    // Reports a stage item as done once the listeners of the stage have finished. The view of slot 01 in the merged
    // StageItemFinishedCallback_3e1120.h has neither the base class nor the constructor.
    class StageItemFinishedCallback : public REFREventCallbacks::IEventCallback
    {
    public:
        StageItemFinishedCallback(std::uint32_t a_questID, std::uint16_t a_stage, std::uint8_t a_item) :
            formID(a_questID),
            stage(a_stage),
            item(a_item)
        {}

        ~StageItemFinishedCallback() override;      // 00; 0x3e1370
        void Slot01() override;                     // 01; 0x3e1120, sends the stage item event
        bool Slot02(BSStorage*) override;           // 02; 0x3e1170
        void Slot03() override;                     // 03; 0x3e12a0
        void Slot04() override;                     // 04; 0x3e12b0

        std::uint32_t formID;  // 10
        std::uint16_t stage;   // 14
        std::uint8_t  item;    // 16
        std::uint8_t  unk17;   // 17
    };
    static_assert(offsetof(StageItemFinishedCallback, formID) == 0x10, "StageItemFinishedCallback::formID offset");
    static_assert(sizeof(StageItemFinishedCallback) == 0x18, "StageItemFinishedCallback size");
}

// Tells that a quest has reached a stage.
struct TESQuestStageEvent
{
    BSTSmartPointer<REFREventCallbacks::IEventCallback> finishedCallback;  // 00
    std::uint32_t                                       formID;            // 08
    std::uint16_t                                       stage;             // 0C
    std::uint8_t                                        fragment;          // 0E
};
static_assert(offsetof(TESQuestStageEvent, formID) == 0x8, "TESQuestStageEvent::formID offset");
static_assert(sizeof(TESQuestStageEvent) == 0x10, "TESQuestStageEvent size");

// Tells that one item of a quest stage is done.
struct TESQuestStageItemDoneEvent
{
    std::uint32_t formID;  // 00
    std::uint16_t stage;   // 04
    std::uint8_t  item;    // 06
};
static_assert(sizeof(TESQuestStageItemDoneEvent) == 0x8, "TESQuestStageItemDoneEvent size");

namespace TESObjectREFR_Events
{
    // Sends the event that a quest has reached a stage, with a callback to run once the listeners have finished.
    inline void SendQuestStage(std::uint32_t a_questID, std::uint16_t a_stage, std::uint8_t a_item,
                               const BSTSmartPointer<REFREventCallbacks::IEventCallback>& a_callback)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESQuestStageEvent       event{ a_callback, a_questID, a_stage, a_item };
        holder->BSTEventSource<TESQuestStageEvent>::SendEvent(&event);  // external: 0x3e24e0
    }

    // Sends the event that one item of a quest stage is done.
    inline void SendQuestStageItemDone(std::uint32_t a_questID, std::uint16_t a_stage, std::uint8_t a_item)
    {
        ScriptEventSourceHolder* const   holder = GetScriptEventSourceHolder();
        const TESQuestStageItemDoneEvent event{ a_questID, a_stage, a_item };
        holder->BSTEventSource<TESQuestStageItemDoneEvent>::SendEvent(&event);  // external: 0x3e2720
    }
}
