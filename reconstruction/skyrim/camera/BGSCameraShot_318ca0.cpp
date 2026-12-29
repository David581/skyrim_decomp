// Source exposure: mixed (the pinned image listing and run-time names; the record loop of the FO4 sibling, through the merged unmapped/support/TESEyes.cpp; community declarations, sibling sources and symbols through included headers).
// Code origin: adapted from the project unit and the sibling code (CC0-1.0) credited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x318ca0 BGSCameraShot::Load
// CI hash: 0x318ca0 ?Load@BGSCameraShot@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: BGSCameraShot::Load follows the record loop of the merged unmapped/support/TESEyes.cpp (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455
// the record loop of BGSCameraShot::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSCameraShot::Load: from BGSCameraShot.h, labelled there
// kCameraShotForm, kTextContext, kEditorIDLimit, kEditorIDAlignment, kShotData, kModelPath, kModelTextures, kImageModifier, type, formID, editorID: GUESS(low)
#include "BGSCameraShot_318ca0.h"

#include <cstring>

// The form type of camera shots.
constexpr std::uint32_t kCameraShotForm = 0x60;
// The memory context for the texts of a form.
constexpr std::uint32_t kTextContext = 0x65;
// The most characters read for an editor ID, and the alignment of the scratch block they are read into.
constexpr std::uint32_t kEditorIDLimit = 0x200;
constexpr std::size_t   kEditorIDAlignment = 8;
// Tags of subrecords, written with the last letter first.
constexpr std::int32_t kShotData = 'ATAD';
constexpr std::int32_t kModelPath = 'LDOM';
constexpr std::int32_t kModelTextures = 'TDOM';
constexpr std::int32_t kImageModifier = 'MANM';

// Load one camera shot record.
bool BGSCameraShot::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kCameraShotForm) {
        return false;
    }
    Function1e6900(this, a_mod);
    while (const std::int32_t type = a_mod->GetCurrentSubRecordType()) {
        switch (type) {
        case kEditorID: {
            const AutoMemContext context(kTextContext);
            const AutoScrapBuffer buffer(a_mod->actualChunkSize, kEditorIDAlignment);
            char* const editorID = static_cast<char*>(buffer.data);
            // NOTE: original has a fixed limit here, although the block has the size of the subrecord.
            a_mod->ReadData(editorID, kEditorIDLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kScripts:
            Function1e6640(this, a_mod);
            break;
        case kShotData:
            // An older record is shorter; what it lacks stays zero.
            std::memset(&data, 0, sizeof(data));
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                SwapBytes(data);
            }
            break;
        case kObjectBounds:
            LoadObjectBound(a_mod);
            break;
        case kModelPath:
        case kModelTextures:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kImageModifier: {
            std::uint32_t formID = 0;
            a_mod->ReadNumber(formID);
            FormIDStorage::Store(imageSpaceModifying, formID);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
