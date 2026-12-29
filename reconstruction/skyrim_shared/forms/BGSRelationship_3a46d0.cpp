// Source exposure: mixed (community declarations; the image's run-time type information; merged units of this project: the included headers and skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop and the editor ID case adapted from skyrim_shared/forms/BGSEncounterZone_28f600.cpp; the other cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a46d0 BGSRelationship::Load
// CI hash: 0x3a46d0 ?Load@BGSRelationship@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSEncounterZone_28f600.cpp (BGSEncounterZone::Load)
// kDATA, kEDID, kOBND, kVMAD, kRelationshipForm, chunkID, buffer, context, loadContext, editorID, record: GUESS(low)
#include "BGSRelationship_3a46d0.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of relationships.
constexpr std::uint32_t kRelationshipForm = 121;

// Reads the relationship subrecords: bounds, editor ID, scripts, and the two actors with the level, the flags and the association type.
bool BGSRelationship::Load(TESFile* a_mod)
{
    AutoMemContext loadContext(kFormTextContext);
    if (a_mod->GetFormType() != kRelationshipForm) {
        return false;
    }
    PrepareLoad(*a_mod);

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
        case kDATA:
        {
            // BUG: original gives this record no values before it reads, so a subrecord that is too short leaves some undefined.
            RelationshipRecord record;
            ReadNumbers(a_mod, record);
            FormIDStorage::Store(npc1, record.npc1);
            FormIDStorage::Store(npc2, record.npc2);
            FormIDStorage::Store(assocType, record.assocType);
            levelAndFlags = record.levelAndFlags;
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
