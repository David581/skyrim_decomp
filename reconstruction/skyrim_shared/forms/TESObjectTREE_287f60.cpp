// Source exposure: mixed (the pinned image listing; the run-time type information; the FO4 PDB; CrashLogger PDB names; community declarations; through the included skyrim_shared/forms/TESFullName_3c8410.h, skyrim_shared/forms/TESForm_262b20.h, skyrim_shared/forms/TESFile_262b20.h, bscore/ByteOrder.h, bscore/AutoScrapBuffer_117f070.h, skyrim_shared/forms/TESObjectBOOK_280760.h, declarations/BaseFormComponent.h, skyrim_shared/forms/TESBoundObject_3c8410.h, bscore/AutoMemContext.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x25b810 (skyrim_shared/forms/BGSAddonNode_25b810.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x287f60 TESObjectTREE::Load
// CI hash: 0x287f60 ?Load@TESObjectTREE@@UEAA_NPEAVTESFile@@@Z
// Labels: in the header.
// Adapted bodies: TESObjectTREE::Load, adapted from BGSAddonNode::Load in skyrim_shared/forms/BGSAddonNode_25b810.cpp of this repository.
#include "TESObjectTREE_287f60.h"

// Reads one four-byte number of the current subrecord, as the file holds it.
static inline std::uint32_t ReadNumber(TESFile& a_mod)
{
    std::uint32_t number;
    a_mod.ReadData(&number, sizeof(number));
    return number;
}

// Reads the subrecords of a tree: bounds, editor ID, scripts, what it yields, model, sound, sway data and name.
bool TESObjectTREE::Load(TESFile* a_mod)
{
    // Only a record of a tree is read.
    if (static_cast<FormType>(a_mod->GetFormType()) != FormType::Tree) {
        return false;
    }
    PrepareLoad(*a_mod);
    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kPFIG: {
            std::uint32_t itemID = 0;
            a_mod->ReadData(&itemID, sizeof(itemID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(itemID);  // the file keeps its numbers in the other byte order
            }
            produceItemFormID = itemID;  // the item as the file names it
            break;
        }
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kEDID: {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* const editorID = static_cast<char*>(buffer.QPtr());
            // ReadData copies no more than the chunk holds; a chunk longer than the limit is cut off and ends in a zero.
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kPFPC:
            produceChances = ReadNumber(*a_mod);  // four single bytes, so there is no byte order to change
            break;
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kSNAM: {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);
            }
            harvestSoundFormID = soundID;  // the sound as the file names it
            break;
        }
        case kCNAM:
            if (a_mod->GetChunkSize() == sizeof(data)) {
                a_mod->ReadData(&data, sizeof(data));
                if (a_mod->isBigEndian) {
                    data.SwapByteOrder();
                }
            }
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
