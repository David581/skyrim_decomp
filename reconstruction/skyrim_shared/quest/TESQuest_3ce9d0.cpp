// Source exposure: mixed (the pinned image listing; the run-time type information; the FO4 PDB; CrashLogger PDB names; community declarations; sibling sources; sibling symbol map; through the included skyrim_shared/quest/TESQuest_3ce9d0.h, skyrim_shared/forms/BGSRefAlias_39ef00.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFullName_3c8410.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/BSSimpleList_3df0e0.h, bscore/BSTArray_3def40.h, bscore/ByteOrder.h, bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names follow CommonLibSSE-NG where it has them.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ce9d0 TESQuest::Load
// CI hash: 0x3ce9d0 ?Load@TESQuest@@UEAA_NPEAVTESFile@@@Z
// TESQuest::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the other labels are in the header.
#include "TESQuest_3ce9d0.h"

// Reads one data block of the quest and puts its numbers in the machine's order.
template <class T>
static inline void ReadQuestData(TESFile& a_mod, T& a_data)
{
    // A chunk shorter than the structure leaves part of the old contents, so those are put in file order first and the swap after the read brings them back.
    if (a_mod.IsBigEndian() && a_mod.GetChunkSize() < sizeof(a_data)) {
        a_data.SwapByteOrder();
    }
    a_mod.ReadData(&a_data, sizeof(a_data));
    if (a_mod.IsBigEndian()) {
        a_data.SwapByteOrder();
    }
}

// Reads one number of the current subrecord in the machine's order.
template <class T>
static inline void ReadNumber(TESFile& a_mod, T& a_number)
{
    a_mod.ReadData(&a_number, sizeof(a_number));
    if (a_mod.IsBigEndian()) {
        ByteOrder::Swap(a_number);
    }
}

// Reads the subrecords of a quest: its data, stages, log entries, objectives, targets, aliases and conditions.
bool TESQuest::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != FormType::Quest) {
        return false;
    }
    TESQuestStage*     stage = nullptr;
    TESQuestStageItem* item = nullptr;
    TESQuestTarget*    target = nullptr;
    BGSQuestObjective* objective = nullptr;
    bool               seenNext = false;
    PrepareLoad(*a_mod);
    ::SetInitialized(this, false);
    AutoMemContext context(kFormTextContext);
    std::uint8_t   entryIndex = 0;
    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kEDID: {
            AutoMemContext  textContext(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* const     editorID = static_cast<char*>(buffer.QPtr());
            // NOTE: original: ReadData copies no more than the subrecord holds; a longer one is cut off at the limit.
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kDATA: {
            OldQuestData old;
            ReadQuestData(*a_mod, old);
            data.Set(old.flags, old.priority, old.delayTime, old.type);
            break;
        }
        case kDNAM: {
            // NOTE: original leaves the rest of the structure unset when the DNAM block is shorter, and copies it as it is.
            PackedQuestData packed;
            ReadQuestData(*a_mod, packed);
            data.Set(packed.flags, packed.priority, packed.delayTime, packed.type);
            break;
        }
        case kENAM:
            ReadNumber(*a_mod, eventID);
            break;
        case kQOBJ:
            objective = new BGSQuestObjective;
            objective->LoadObjective(a_mod);
            objective->ownerQuest = this;
            AddObjective(objective);
            break;
        case kFNAM: {
            // NOTE: original reads the flags that this subrecord holds and does not keep them.
            std::uint32_t oldFlags = 0;
            ReadNumber(*a_mod, oldFlags);
            break;
        }
        case kQTGL: {
            std::uint32_t formID = 0;
            ReadNumber(*a_mod, formID);
            if (formID) {
                AutoMemContext globalContext(kFormTextContext);
                if (!textGlobals) {
                    textGlobals = new BSTArray<QuestTextGlobal>;
                }
                textGlobals->PushBack(formID);
            }
            break;
        }
        case kCTDA:
            if (item) {
                item->objConditions.LoadConditions(a_mod);
            } else if (target) {
                target->conditions.LoadConditions(a_mod);
            } else if (seenNext) {
                storyManagerConditions.LoadConditions(a_mod);
            } else {
                QConditions()->LoadConditions(a_mod);
            }
            break;
        case kQSTA:
            // From a target on, the subrecords belong to the objectives, no longer to a stage.
            stage = nullptr;
            item = nullptr;
            target = new TESQuestTarget;
            target->LoadTarget(a_mod);
            if (!objective) {
                objective = new BGSQuestObjective;
                objective->ownerQuest = this;
                AddObjective(objective);
            }
            objective->AddTarget(target);
            break;
        case kNEXT:
            seenNext = true;
            break;
        case kINDX:
            // NOTE: original keeps the last entry of the stage before, so a condition that comes before the first entry of this stage goes to that one.
            stage = new TESQuestStage;
            stage->LoadStage(a_mod);
            executedStages.AddTail(stage, nullptr, nullptr);
            entryIndex = 0;
            break;
        case kQSDT:
            // BUG: original: without a stage the subrecord is not passed over, so the loop meets it again and again.
            if (stage) {
                item = new TESQuestStageItem;
                item->LoadScript(a_mod);
                item->index = entryIndex++;
                stage->items.AddTail(item, nullptr, nullptr);
            }
            continue;
        case kSCHR:
        case kSCDA:
        case kSCTX:
        case kQNAM:
        case kSCRO:
        case kSCRV:
        case kSCVR:
        case kSLSD:
            if (item) {
                item->LoadScript(a_mod);
                continue;
            }
            break;
        case kCNAM:
            if (item) {
                item->LoadLogEntry(a_mod);
                item->hasLogEntry = true;
            }
            break;
        case kALST: {
            std::uint32_t aliasID = 0;
            ReadNumber(*a_mod, aliasID);
            BGSBaseAlias* const alias = new BGSRefAlias(this, aliasID);
            aliases.Add(alias);
            alias->Load(a_mod);
            break;
        }
        case kALLS: {
            std::uint32_t aliasID = 0;
            ReadNumber(*a_mod, aliasID);
            BGSBaseAlias* const alias = new BGSLocAlias(this, aliasID);
            aliases.Add(alias);
            alias->Load(a_mod);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
