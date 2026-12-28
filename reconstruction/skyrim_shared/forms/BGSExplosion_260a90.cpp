// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x260a90 BGSExplosion::Load
// CI hash: 0x260a90 ?Load@BGSExplosion@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSExplosion::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger table has a placeholder name here
// kANAM, kDATA, kEAMT, kEDID, kEITM, kENAM, kFULL, kMNAM, kMODL, kMODT, kOBND, kVMAD, kExplosionForm, chunkID, buffer, context, editorID, formID, amount, oldData: GUESS(low)
#include "BGSExplosion_260a90.h"

constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEAMT = 0x544D4145;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kEITM = 0x4D544945;  // four letters, first one lowest
constexpr std::int32_t kENAM = 0x4D414E45;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of explosions.
constexpr FormType kExplosionForm = static_cast<FormType>(87);

// Reads the explosion subrecords: editor ID, scripts, bounds, name, model, enchantment and its amount, image space modifier
// and the explosion data, whose layout depends on the form version of the record.
bool BGSExplosion::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kExplosionForm) {
        return false;
    }
    ClearData();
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
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(formImageSpaceModifying, formID);
            break;
        }
        case kENAM:
        case kEITM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(formEnchanting, formID);
            break;
        }
        case kANAM:
        case kEAMT:
        {
            std::uint16_t amount = 0;
            a_mod->ReadData(&amount, sizeof(amount));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(amount);
            }
            amountofEnchantment = amount;
            break;
        }
        case kDATA:
            if (a_mod->formVersion < 30) {
                BGSExplosionDataVersion29 oldData;
                oldData.CopyFrom(data);
                oldData.Read(a_mod);
                oldData.CopyTo(data);
            } else if (a_mod->formVersion < 31) {
                BGSExplosionDataVersion30 oldData;
                oldData.Read(a_mod);
                oldData.CopyTo(data);
            } else {
                data.Read(a_mod);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
