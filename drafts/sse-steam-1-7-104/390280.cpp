// Near miss: 73.4% | other
// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x390280 BGSHeadPart::Load
// CI hash: 0x390280 ?Load@BGSHeadPart@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSHeadPart::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kCNAM, kDATA, kEDID, kFULL, kHNAM, kMODD, kMODL, kMODS, kMODT, kMOSD, kNAM0, kNAM1, kOBND, kPNAM, kRNAM, kTNAM, kVMAD, kHeadPartForm, chunkID, buffer, context, editorID, formID, morphIndex, number, part, path, size, swaps: GUESS(low)
#include "include/390280/BGSHeadPart_390280.h"

constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kHNAM = 0x4D414E48;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kNAM0 = 0x304D414E;  // four letters, first one lowest
constexpr std::int32_t kNAM1 = 0x314D414E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kRNAM = 0x4D414E52;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of head parts.
constexpr std::uint32_t kHeadPartForm = 12;

// Reads the head part subrecords: editor ID, scripts, bounds, name, model, flags, type, extra parts, the three morph models
// (an index followed by a path), texture set, color and valid races.
bool BGSHeadPart::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kHeadPartForm) {
        return false;
    }
    PrepareLoad(*a_mod);
    BGSHeadPart* const part = this;
    std::uint32_t morphIndex = 0;
    for (std::uint32_t i = 0; i < kMorphCount; ++i) {
        morphs[i].ClearDataComponent();
    }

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
            TESFullName::LoadFullNameChunk(part, a_mod);
            break;
        case kMODL:
        case kMODT:
        case kMODD:
        case kMOSD:
            TESModel::LoadSubrecord(part, a_mod);
            break;
        case kMODS:
        {
            const std::uint32_t size = a_mod->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* swaps = buffer.QPtr();
            a_mod->ReadData(swaps, size);
            TESModelTextureSwap::LoadTextureSwaps(part, swaps, size, a_mod->formVersion);
            break;
        }
        case kDATA:
            a_mod->ReadData(&flags, sizeof(flags));
            break;
        case kPNAM:
        {
            std::uint32_t number;
            a_mod->ReadData(&number, sizeof(number));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(number);
            }
            type = number;
            break;
        }
        case kHNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            extraParts.PushFront(reinterpret_cast<BGSHeadPart*>(formID));
            break;
        }
        case kNAM0:
            a_mod->ReadData(&morphIndex, sizeof(morphIndex));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(morphIndex);
            }
            break;
        case kNAM1:
        {
            BSScrapArray<char> path(a_mod->GetChunkSize());
            a_mod->ReadChunk(path.data());
            morphs[morphIndex].SetModel(static_cast<const char*>(path.data()));
            break;
        }
        case kTNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(textureSet, formID);
            break;
        }
        case kCNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(color, formID);
            break;
        }
        case kRNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(validRaces, formID);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
