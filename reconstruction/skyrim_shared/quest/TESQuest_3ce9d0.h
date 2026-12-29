// Source exposure: mixed (the pinned image listing; the run-time type information; the FO4 PDB; CrashLogger PDB names; community declarations; sibling sources; sibling symbol map; through the included skyrim_shared/forms/BGSRefAlias_39ef00.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSSimpleList_3df0e0.h, bscore/BSTArray_3def40.h, bscore/ByteOrder.h, bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names follow CommonLibSSE-NG where it has them.
// Adapted bodies: none.
// TESQuest, TESQuest::Load, TESQuest::aliases, TESQuest::data, TESQuest::eventID, TESQuest::executedStages, TESQuest::storyManagerConditions, TESQuest::textGlobals, TESGlobal, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerTreeForm, BGSStoryManagerTreeForm::GetChild, BGSStoryManagerTreeForm::QChildCount, BGSStoryManagerTreeForm::QConditions, TESCondition, TESCondition::head, FormType, Quest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QUEST_DATA, QUEST_DATA::questDelayTime, QUEST_DATA::flags, QUEST_DATA::priority, QUEST_DATA::type, QUEST_STAGE_DATA, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags, TESQuestStage, TESQuestStage::data, TESQuestStage::items: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStageItem, TESQuestStageItem::objConditions, TESQuestStageItem::nextQuest, TESQuestStageItem::logEntry, TESQuestStageItem::index, TESQuestStageItem::hasLogEntry, TESQuestStageItem::owner, TESQuestStageItem::owningStage, TESQuestTarget, TESQuestTarget::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSQuestObjective, BGSQuestObjective::displayText, BGSQuestObjective::ownerQuest, BGSQuestObjective::targets, BGSQuestObjective::numTargets, BGSQuestObjective::index, BGSQuestObjective::initialized, BGSQuestObjective::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocAlias, BGSLocAlias::forcedLocation, BGSLocAlias::forcedFromAlias, BGSLocAlias::forcedAliasFilter, BGSLocAlias::forcedFromEvent, BGSLocAlias::forcedEventData, BGSLocAlias::externalQuest, BGSLocAlias::externalAlias, BGSLocAlias::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::unk38, TESQuest::unk70, TESQuest::unkF8, TESQuest::unk118, TESQuestTarget::unk10, BGSStoryManagerTreeForm::unk20, QUEST_STAGE_DATA::unk03, a_size: GUESS(low)
// delayTime: GUESS(low)
// OldQuestData, PackedQuestData, QuestTextGlobal, QuestTextGlobal::formID, QuestTextGlobal::global, SwapByteOrder, QUEST_DATA::Set, TESQuestStage::LoadStage, TESQuestStageItem::LoadScript, TESQuestStageItem::LoadLogEntry, TESQuestTarget::LoadTarget, TESQuestStageItem::unk14, TESQuestTarget::unk00: GUESS(low)
// TESCondition::LoadConditions, BGSQuestObjective::LoadObjective, BGSQuestObjective::AddTarget, TESQuest::AddObjective, SetInitialized, ReadQuestData, ReadNumber, a_data, a_number, a_flags, a_priority, a_delay, a_type, a_formID, a_target, a_objective, a_form, a_set, a_index, a_quest, a_aliasID: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24); from bscore/AutoScrapBuffer_117f070.h
// QPtr: SYMBOLS(fo4-pdb); from bscore/AutoScrapBuffer_117f070.h
// kScratchAlignment: GUESS(low); from bscore/AutoScrapBuffer_117f070.h
// AddTail, BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); from bscore/BSSimpleList_3df0e0.h
// ByteOrder: GUESS(low) STANDIN; from bscore/ByteOrder.h
// Allocate, MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h
// BGSBaseAlias, BGSRefAlias: EXE_RTTI; from skyrim_shared/forms/BGSRefAlias_39ef00.h
// GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESFile_262b20.h
// IsBigEndian, kEditorIDReadLimit, kFormTextContext: GUESS(low); from skyrim_shared/forms/TESFile_262b20.h
// TESForm: STANDIN EXE_RTTI; from skyrim_shared/forms/TESForm_262b20.h
// LoadObjectBound, LoadScriptData, PrepareLoad, SetFormEditorID: from skyrim_shared/forms/TESForm_262b20.h, labelled there
// LoadFullNameChunk, TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESFullName_3c8410.h
// a_create, a_item, alias, aliasID, chunk, editorID, entryIndex, formID, item, objective, old, packed, seenNext, stage, target, oldFlags, buffer, context, globalContext, textContext, kALLS, kALST, kCNAM, kCTDA, kDATA, kDNAM, kEDID, kENAM, kFNAM, kFULL, kINDX, kNEXT, kOBND, kQNAM, kQOBJ, kQSDT, kQSTA, kQTGL, kSCDA, kSCHR, kSCRO, kSCRV, kSCTX, kSCVR, kSLSD, kVMAD: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSimpleList_3df0e0.h"
#include "bscore/BSTArray_3def40.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/BGSRefAlias_39ef00.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

constexpr std::int32_t kALLS = 0x534C4C41;  // four letters, first one lowest
constexpr std::int32_t kALST = 0x54534C41;  // four letters, first one lowest
constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kENAM = 0x4D414E45;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kINDX = 0x58444E49;  // four letters, first one lowest
constexpr std::int32_t kNEXT = 0x5458454E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kQNAM = 0x4D414E51;  // four letters, first one lowest
constexpr std::int32_t kQOBJ = 0x4A424F51;  // four letters, first one lowest
constexpr std::int32_t kQSDT = 0x54445351;  // four letters, first one lowest
constexpr std::int32_t kQSTA = 0x41545351;  // four letters, first one lowest
constexpr std::int32_t kQTGL = 0x4C475451;  // four letters, first one lowest
constexpr std::int32_t kSCDA = 0x41444353;  // four letters, first one lowest
constexpr std::int32_t kSCHR = 0x52484353;  // four letters, first one lowest
constexpr std::int32_t kSCRO = 0x4F524353;  // four letters, first one lowest
constexpr std::int32_t kSCRV = 0x56524353;  // four letters, first one lowest
constexpr std::int32_t kSCTX = 0x58544353;  // four letters, first one lowest
constexpr std::int32_t kSCVR = 0x52564353;  // four letters, first one lowest
constexpr std::int32_t kSLSD = 0x44534C53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

enum class FormType : std::uint8_t
{
    Quest = 77,
};

class TESGlobal;
class TESQuest;
class TESQuestStage;

// noinline: own body at 0x3df0e0; the image calls it out of line
template <>
void BSSimpleList<TESQuestStage*>::AddTail(TESQuestStage* const& a_item, BSSimpleList<TESQuestStage*>* (*a_create)(TESQuestStage*, void*), void* a_data);

class TESCondition
{
public:
    // Reads the conditions that start at the current subrecord and appends them.
    void LoadConditions(TESFile* a_mod);  // callee at 0x4a6870

    void* head;  // 00
};

// The quest data as the DATA subrecord holds it.
struct OldQuestData
{
    // Puts the bytes of the numbers in the machine's order.
    void SwapByteOrder()
    {
        ByteOrder::Swap(delayTime);
        ByteOrder::Swap(type);
    }

    std::uint8_t  flags = 0;       // 00
    std::uint8_t  priority = 0;    // 01
    float         delayTime = 0.0f;  // 04
    std::uint32_t type = 0;        // 08
};
static_assert(sizeof(OldQuestData) == 0xC, "OldQuestData size");

// The quest data as the DNAM subrecord holds it.
struct PackedQuestData
{
    // Puts the bytes of the numbers in the machine's order.
    void SwapByteOrder()
    {
        ByteOrder::Swap(flags);
        ByteOrder::Swap(delayTime);
        ByteOrder::Swap(type);
    }

    std::uint16_t flags;      // 00
    std::uint8_t  priority;   // 02
    float         delayTime;  // 04
    std::uint32_t type;       // 08
};
static_assert(sizeof(PackedQuestData) == 0xC, "PackedQuestData size");

struct QUEST_DATA
{
    // Takes over what a data subrecord holds.
    void Set(std::uint16_t a_flags, std::uint8_t a_priority, float a_delay, std::uint32_t a_type)
    {
        flags = a_flags;
        priority = a_priority;
        questDelayTime = a_delay;
        type = static_cast<std::uint8_t>(a_type);
    }

    float         questDelayTime;  // 00
    std::uint16_t flags;           // 04
    std::uint8_t  priority;        // 06
    std::uint8_t  type;            // 07
};
static_assert(sizeof(QUEST_DATA) == 0x8, "QUEST_DATA size");

struct QUEST_STAGE_DATA
{
    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
    std::uint8_t  unk03;  // 03
};

// One global whose value the quest text shows: its form number until the forms are resolved, the global afterwards.
struct QuestTextGlobal
{
    // A new entry has only the number from the file.
    QuestTextGlobal(std::uintptr_t a_formID) : formID(a_formID) {}

    union
    {
        std::uintptr_t formID;  // 00
        TESGlobal*     global;  // 00
    };
};

// TESQuest::Load makes the aliases of a quest; their memory comes from the game heap.
inline void* BGSRefAlias::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class TESQuestStageItem
{
public:
    TESQuestStageItem();  // callee at 0x3e1aa0
    // Items live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Reads the script subrecords of the entry from the file.
    void LoadScript(TESFile* a_mod);  // callee at 0x3e1b10
    // Reads the log text of the entry.
    void LoadLogEntry(TESFile* a_mod);  // callee at 0x3e1bc0

    TESCondition   objConditions;  // 00
    TESQuest*      nextQuest;      // 08
    std::uint32_t  logEntry;       // 10
    std::uint8_t   unk14;          // 14
    std::uint8_t   index;          // 15
    bool           hasLogEntry;    // 16
    TESQuest*      owner;          // 18
    void*          owningStage;    // 20
};
static_assert(sizeof(TESQuestStageItem) == 0x28, "TESQuestStageItem size");

class TESQuestStage
{
public:
    TESQuestStage();  // callee at 0x3e1540
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    // Reads the index of the stage.
    void LoadStage(TESFile* a_mod);  // callee at 0x3e1640

    QUEST_STAGE_DATA                 data;   // 00
    BSSimpleList<TESQuestStageItem*> items;  // 08
};
static_assert(sizeof(TESQuestStage) == 0x18, "TESQuestStage size");

class TESQuestTarget
{
public:
    TESQuestTarget();  // callee at 0x3e2a00
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    // Reads the target from the file.
    void LoadTarget(TESFile* a_mod);  // callee at 0x3e2a80

    std::uint8_t  unk00;              // 00
    TESCondition  conditions;         // 08
    std::uint8_t  unk10[0x50];        // 10
};
static_assert(sizeof(TESQuestTarget) == 0x60, "TESQuestTarget size");

class BGSQuestObjective
{
public:
    BGSQuestObjective();  // callee at 0x39ae80
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    // Reads the objective from the file.
    void LoadObjective(TESFile* a_mod);  // callee at 0x39b130
    // Appends one target.
    void AddTarget(TESQuestTarget* a_target);  // callee at 0x39b240

    void*            displayText;  // 00
    TESQuest*        ownerQuest;   // 08
    TESQuestTarget** targets;      // 10
    std::uint32_t    numTargets;   // 18
    std::uint16_t    index;        // 1C
    bool             initialized;  // 1E
    std::uint32_t    flags;        // 20
};
static_assert(sizeof(BGSQuestObjective) == 0x28, "BGSQuestObjective size");

class BGSLocAlias : public BGSBaseAlias
{
public:
    BGSLocAlias(TESQuest* a_quest, std::uint32_t a_aliasID);  // callee at 0x392280
    static void* operator new(std::size_t a_size);            // callee at 0x10b9f0

    void*         forcedLocation;     // 28
    std::uint32_t forcedFromAlias;    // 30
    void*         forcedAliasFilter;  // 38
    std::uint32_t forcedFromEvent;    // 40
    std::uint32_t forcedEventData;    // 44
    void*         externalQuest;      // 48
    std::uint32_t externalAlias;      // 50
    TESCondition* conditions;         // 58
};
static_assert(sizeof(BGSLocAlias) == 0x60, "BGSLocAlias size");

class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual BGSStoryManagerTreeForm* GetChild(std::uint32_t a_index) const;  // 3B
    virtual std::uint32_t            QChildCount() const;                    // 3C
    virtual TESCondition*            QConditions();                          // 3D

    std::uint32_t unk20;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    // 0x3ce9d0 TESQuest::Load
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3ce9d0
    // Appends one objective.
    void AddObjective(BGSQuestObjective* a_objective);  // callee at 0x3cfc20

    std::uint8_t                     unk38[0x20];             // 38
    BSTArray<BGSBaseAlias*>          aliases;                 // 58
    std::uint8_t                     unk70[0x68];             // 70
    QUEST_DATA                       data;                    // D8
    std::uint32_t                    eventID;                 // E0
    BSSimpleList<TESQuestStage*>     executedStages;          // E8
    std::uint8_t                     unkF8[0x18];             // F8
    TESCondition                     storyManagerConditions;  // 110
    std::uint8_t                     unk118[0x108];           // 118
    BSTArray<QuestTextGlobal>*       textGlobals;             // 220
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, storyManagerConditions) == 0x110, "TESQuest::storyManagerConditions offset");
static_assert(offsetof(TESQuest, textGlobals) == 0x220, "TESQuest::textGlobals offset");

void SetInitialized(TESForm* a_form, bool a_set);  // callee at 0x1e60b0
