// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x340f00 TESLoadScreen::Load
// CI hash: 0x340f00 ?Load@TESLoadScreen@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// TESLoadScreen::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kCTDA, kDESC, kEDID, kMOD2, kNNAM, kOBND, kONAM, kRNAM, kSNAM, kVMAD, kXNAM, chunkID, buffer, context, editorID, formID, scale, angles, offset, path: GUESS(low)
#include "TESLoadScreen_340f00.h"

constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDESC = 0x43534544;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kMOD2 = 0x32444F4D;  // four letters, first one lowest
constexpr std::int32_t kNNAM = 0x4D414E4E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kONAM = 0x4D414E4F;  // four letters, first one lowest
constexpr std::int32_t kRNAM = 0x4D414E52;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kXNAM = 0x4D414E58;  // four letters, first one lowest


// Reads the load screen subrecords: editor ID, scripts, bounds, text, conditions, and the model with its scale, rotation,
// offset and camera path.
bool TESLoadScreen::Load(TESFile* a_mod)
{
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
        case kDESC:
            loadingText.LoadLocalizedString(a_mod);
            break;
        case kCTDA:
            conditions.LoadConditions(a_mod);
            break;
        case kNNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            if (!loadNIFData) {
                loadNIFData = new LoadNIFData;
            }
            FormIDStorage::Store(loadNIFData->loadNIF, formID);
            break;
        }
        case kSNAM:
        {
            if (!loadNIFData) {
                loadNIFData = new LoadNIFData;
            }
            float& scale = loadNIFData->initialScale;
            a_mod->ReadData(&scale, sizeof(scale));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(scale);
            }
            break;
        }
        case kRNAM:
        {
            if (!loadNIFData) {
                loadNIFData = new LoadNIFData;
            }
            std::int16_t (&angles)[3] = loadNIFData->rotationConstraints;
            a_mod->ReadData(angles, sizeof(angles));
            if (a_mod->isBigEndian) {
                for (std::uint32_t i = 0; i < 3; ++i) {
                    ByteOrder::Swap(angles[i]);
                }
            }
            break;
        }
        case kONAM:
        {
            if (!loadNIFData) {
                loadNIFData = new LoadNIFData;
            }
            std::int16_t (&angles)[2] = loadNIFData->rotationOffsetConstraints;
            a_mod->ReadData(angles, sizeof(angles));
            if (a_mod->isBigEndian) {
                for (std::uint32_t i = 0; i < 2; ++i) {
                    ByteOrder::Swap(angles[i]);
                }
            }
            break;
        }
        case kXNAM:
        {
            if (!loadNIFData) {
                loadNIFData = new LoadNIFData;
            }
            float (&offset)[3] = loadNIFData->initialTranslationOffset;
            a_mod->ReadData(offset, sizeof(offset));
            if (a_mod->isBigEndian) {
                for (std::uint32_t i = 0; i < 3; ++i) {
                    ByteOrder::Swap(offset[i]);
                }
            }
            break;
        }
        case kMOD2:
            if (a_mod->GetChunkSize() != 0) {
                if (!loadNIFData) {
                    loadNIFData = new LoadNIFData;
                }
                BSScrapArray<char> path(a_mod->GetChunkSize());
                a_mod->ReadChunk(path.data());
                loadNIFData->cameraPath.SetModel(static_cast<const char*>(path.data()));
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
