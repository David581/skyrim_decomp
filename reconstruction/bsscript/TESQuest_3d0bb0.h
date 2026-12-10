// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, TESQuestStage: EXE_RTTI
// TESQuest::RunShutDownStages: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::currentStage, TESForm::AddChange, TESQuestStage::data, QUEST_STAGE_DATA, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags, QUEST_STAGE_DATA::Flag, QUEST_STAGE_DATA::kShutDownStage, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::executedStages: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryManagerTreeForm: EXE_RTTI
// TESForm::sourceFiles, ::formFlags, ::formID, ::inGameFormFlags, ::formType, BGSStoryManagerTreeForm::lastVisitorID, TESQuest::currentInstanceID, ::data, ::eventID, ::objectives, ::alreadyRun, QUEST_DATA, QUEST_DATA::questDelayTime, ::flags, ::priority, ::questType, BGSQuestObjective: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is a plain pointer here where NG declares a TESFileContainer holding one pointer
// TESQuestStage::Function3e19b0, QUEST_STAGE_DATA::unk03, BSSimpleList::value, BSSimpleList::link, TESForm::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, TESForm::unk1B, ::unk1C, BGSStoryManagerTreeForm::unk24, TESQuest::unk28, ::unk54, ::unk58, ::unkE4, ::unk108, ::unk22B, ::unk22C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

struct QUEST_STAGE_DATA
{
    enum Flag : std::uint8_t
    {
        kShutDownStage = 1 << 2
    };

    std::uint16_t index;
    // 02
    std::uint8_t flags;
    std::uint8_t unk03;
};

class TESQuestStage
{
public:
    // Runs the stage for the quest (out of line).
    void Function3e19b0(TESQuest* quest, bool option);

    QUEST_STAGE_DATA data;
};

template <class T>
struct BSSimpleList
{
    T value;
    BSSimpleList* link;
};

class TESForm
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // 0A
    virtual bool AddChange(std::uint32_t changeFlags);

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    // 20
    std::uint32_t lastVisitorID;
    std::uint32_t unk24;
};

class BGSQuestObjective;

struct QUEST_DATA
{
    float questDelayTime;
    // 04
    std::uint16_t flags;
    std::int8_t priority;
    std::uint8_t questType;
};

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    // Runs every shut-down stage of the quest and raises the current stage to the highest one run.
    void RunShutDownStages();

    // 28
    std::uint8_t unk28[0x28];
    // 50
    std::uint32_t currentInstanceID;
    std::uint32_t unk54;
    // 58
    std::uint8_t unk58[0x80];
    // D8
    QUEST_DATA data;
    // E0
    std::uint32_t eventID;
    std::uint32_t unkE4;
    // CommonLibSSE-NG declares 0xE8 and 0xF0 as two list pointers; the code here walks the list head stored in place, as the merged TESQuest.h does.
    // E8
    BSSimpleList<TESQuestStage*> executedStages;
    // F8
    BSSimpleList<BGSQuestObjective*> objectives;
    // 108
    std::uint8_t unk108[0x120];
    // 228
    std::uint16_t currentStage;
    // 22A
    bool alreadyRun;
    std::uint8_t unk22B;
    // 22C
    std::uint32_t unk22C;
};

static_assert(offsetof(TESQuest, executedStages) == 0xE8, "stage list at 0xE8");
static_assert(offsetof(TESQuest, objectives) == 0xF8, "objective list at 0xF8");
static_assert(offsetof(TESQuest, currentStage) == 0x228, "current stage at 0x228");
