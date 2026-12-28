// Near miss: 57.0% | control-flow
// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a68d0 BGSScene::Load
// CI hash: 0x3a68d0 ?Load@BGSScene@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSScene::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kALID, kANAM, kCTDA, kDNAM, kEDID, kFNAM, kHNAM, kLNAM, kOBND, kPNAM, kVMAD, kNoAlias, chunkID, buffer, context, editorID, kSceneContext, ok, actorIndex, aliasID, kind, action, progressionFlags, actorFlag, formID, phase: GUESS(low)
#include "include/3a68d0/BGSScene_3a68d0.h"

constexpr std::int32_t kALID = 0x44494C41;  // four letters, first one lowest
constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kHNAM = 0x4D414E48;  // four letters, first one lowest
constexpr std::int32_t kLNAM = 0x4D414E4C;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The alias number that stands for "none".
constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;
// guess: the allocation context of scene parts.
constexpr std::uint32_t kSceneContext = 0x6E;

// Reads the scene subrecords: editor ID, scripts, bounds, conditions, the actors with their flags, the actions, the phases,
// the quest and the flags.
bool BGSScene::Load(TESFile* a_mod)
{
    // Still open: the flag below is tested before a phase or an action is loaded, though nothing here can clear it by then,
    // so one more case of the switch probably works on it.
    bool          ok = true;
    std::uint32_t actorIndex = 0;
    PrepareLoad(*a_mod);
    SetInitialized(false);

    do {
        const std::int32_t chunkID = a_mod->GetCurrentSubRecordType();
        if (chunkID == 0) {
            break;
        }
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kCTDA:
            conditions.LoadConditions(a_mod);
            break;
        case kHNAM:
        {
            AutoMemContext       context(kSceneContext);
            BGSScenePhase* const phase = new BGSScenePhase;
            if (ok && phase->Load(a_mod)) {
                phases.Add(phase);
            } else {
                delete phase;
            }
            break;
        }
        case kALID:
        {
            std::uint32_t aliasID = kNoAlias;
            a_mod->ReadData(&aliasID, sizeof(aliasID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(aliasID);
            }
            actors.Add(aliasID);
            actorProgressionFlags.Add(g_defaultProgressionFlags209a650);
            actorFlags.Add(0);
            break;
        }
        case kANAM:
        {
            std::uint16_t kind = 0;
            a_mod->ReadData(&kind, sizeof(kind));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(kind);
            }
            BGSSceneAction* const action = CreateSceneAction(kind);
            if (ok && action->Load(a_mod)) {
                actions.AddUnique(action);
            } else {
                delete action;
            }
            break;
        }
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kDNAM:
        {
            std::uint32_t progressionFlags = 0;
            a_mod->ReadData(&progressionFlags, sizeof(progressionFlags));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(progressionFlags);
            }
            actorProgressionFlags[actorIndex] = progressionFlags;
            ++actorIndex;
            break;
        }
        case kPNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(parentQuest, formID);
            break;
        }
        case kLNAM:
        {
            std::uint32_t actorFlag = 0;
            a_mod->ReadData(&actorFlag, sizeof(actorFlag));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(actorFlag);
            }
            actorFlags[actorIndex] = actorFlag;
            break;
        }
        case kFNAM:
            a_mod->ReadData(&flags, sizeof(flags));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(flags);
            }
            break;
        }
        ok = a_mod->SeekNextSubrecord();
    } while (ok);
    return ok;
}
