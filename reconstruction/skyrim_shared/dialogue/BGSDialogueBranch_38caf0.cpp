// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers and skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop and the editor ID case adapted from skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the other cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38caf0 BGSDialogueBranch::Load
// CI hash: 0x38caf0 ?Load@BGSDialogueBranch@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSEncounterZone_28f600.cpp (BGSEncounterZone::Load)
// kDNAM, kEDID, kOBND, kQNAM, kSNAM, kTNAM, kVMAD, chunkID, context, buffer, editorID, branchType, topicID, questID, a_mod: GUESS(low)
#include "BGSDialogueBranch_38caf0.h"

constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kQNAM = 0x4D414E51;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the dialogue branch subrecords: editor ID, scripts, bounds, flags, type, first topic and quest.
bool BGSDialogueBranch::Load(TESFile* a_mod)
{
    PrepareLoad(*a_mod);
    SetInitialized(false);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kOBND:
            LoadObjectBound(a_mod);
            break;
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
        case kDNAM:
            ReadNumber(a_mod, flags);
            break;
        case kTNAM:
        {
            // A subrecord that is too short gives type zero.
            std::uint32_t branchType = 0;
            ReadNumber(a_mod, branchType);
            type = branchType;
            break;
        }
        case kSNAM:
        {
            std::uint32_t topicID = 0;
            ReadNumber(a_mod, topicID);
            // The number of the form waits in the place of the pointer until the forms are linked.
            FormIDStorage::Store(startingTopic, topicID);
            break;
        }
        case kQNAM:
        {
            std::uint32_t questID = 0;
            ReadNumber(a_mod, questID);
            AddFormCompileIndex(questID, GetFile(-1));
            FormIDStorage::Store(quest, questID);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
