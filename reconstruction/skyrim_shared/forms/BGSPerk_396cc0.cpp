// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x396cc0 BGSPerk::Load
// CI hash: 0x396cc0 ?Load@BGSPerk@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSPerk::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kCTDA, kDATA, kDESC, kEDID, kFULL, kICON, kNNAM, kOBND, kPRKE, kVMAD, kPerkForm, chunkID, buffer, context, editorID, formID, size, oldData, header, entry: GUESS(low)
#include "BGSPerk_396cc0.h"

constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDESC = 0x43534544;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kNNAM = 0x4D414E4E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPRKE = 0x454B5250;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of perks.
constexpr FormType kPerkForm = static_cast<FormType>(92);

// Reads the perk subrecords: editor ID, scripts, bounds, name, description, icon, conditions, perk data in one of three
// sizes, the next perk, and the entries, each of which reads its own data. A record that breaks the format fails.
bool BGSPerk::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kPerkForm) {
        return false;
    }
    PrepareLoad(*a_mod);
    SetInitialized(false);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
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
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kDESC:
            TESDescription::LoadDescriptionChunk(this, a_mod);
            break;
        case kICON:
            TESTexture::ReadTextureData(this, a_mod);
            break;
        case kCTDA:
            perkConditions.LoadConditions(a_mod);
            break;
        case kDATA:
        {
            const std::uint32_t size = a_mod->GetChunkSize();
            if (size != sizeof(PerkData)) {
                if (size == sizeof(PerkDataSize3)) {
                    PerkDataSize3 oldData;
                    a_mod->ReadData(&oldData, size);
                    data.trait = oldData.trait;
                    data.level = oldData.level;
                    data.numRanks = oldData.numRanks;
                } else if (size == sizeof(PerkDataSize4)) {
                    PerkDataSize4 oldData;
                    a_mod->ReadData(&oldData, size);
                    data.trait = oldData.trait;
                    data.level = oldData.level;
                    data.numRanks = oldData.numRanks;
                    data.playable = oldData.playable;
                } else {
                    return false;
                }
            } else {
                a_mod->ReadData(&data, sizeof(data));
            }
            break;
        }
        case kNNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(nextPerk, formID);
            break;
        }
        case kPRKE:
        {
            PerkEntryHeader header;
            if (a_mod->GetChunkSize() != sizeof(header)) {
                return false;
            }
            a_mod->ReadData(&header, sizeof(header));
            BGSPerkEntry* entry = MakePerkEntry(header.type, this);
            if (!entry) {
                return false;
            }
            entry->header.rank = header.rank;
            entry->header.priority = header.priority;
            if (!entry->Load(a_mod)) {
                return false;
            }
            AddEntry(entry);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
