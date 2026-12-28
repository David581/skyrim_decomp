// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x39e0a0 BGSRagdoll::Load
// CI hash: 0x39e0a0 ?Load@BGSRagdoll@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSRagdoll::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kANAM, kDATA, kEDID, kMODL, kMODT, kOBND, kRAFB, kRAFD, kRAPS, kTNAM, kVMAD, kXNAM, kRagdollForm, chunkID, buffer, context, editorID, count, data, formID, name: GUESS(low)
#include "BGSRagdoll_39e0a0.h"

constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kRAFB = 0x42464152;  // four letters, first one lowest
constexpr std::int32_t kRAFD = 0x44464152;  // four letters, first one lowest
constexpr std::int32_t kRAPS = 0x53504152;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kXNAM = 0x4D414E58;  // four letters, first one lowest

// The form type of ragdolls.
constexpr std::uint32_t kRagdollForm = 106;

// Reads the ragdoll subrecords: editor ID, scripts, bounds, model, the feedback numbers and bones, the numbers for matching
// a pose, the actor, the body parts and the name of the death pose.
bool BGSRagdoll::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kRagdollForm) {
        return false;
    }
    PrepareLoad(*a_mod);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kRAFB:
        {
            a_mod->ReadData(dynamicBones.QItems(), dynamicBones.QSize() * sizeof(std::uint16_t));
            const std::uint32_t count = dynamicBones.QSize();
            if (a_mod->isBigEndian) {
                for (std::uint32_t i = 0; i < count; ++i) {
                    ByteOrder::Swap(dynamicBones[i]);
                }
            }
            break;
        }
        case kDATA:
        {
            RagdollData data;
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                data.SwapBytes();
            }
            dynamicBones.SetSize(data.dynamicBoneCount);
            array0E8.SetSize(data.count2);
            array120.SetSize(data.count4);
            array158.SetSize(data.count6);
            feedbackEnabled = data.feedbackEnabled;
            dynamicBonesEnabled = data.dynamicBonesEnabled;
            flag100 = data.flag0A;
            flag138 = data.flag0B;
            flag170 = data.flag0C;
            break;
        }
        case kRAFD:
            a_mod->ReadData(&feedback, sizeof(feedback));
            if (a_mod->isBigEndian) {
                feedback.SwapBytes();
            }
            break;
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
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kRAPS:
            a_mod->ReadData(&poseMatching, sizeof(poseMatching));
            if (a_mod->isBigEndian) {
                poseMatching.SwapBytes();
            }
            break;
        case kXNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(actor, formID);
            break;
        }
        case kTNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(bodyPartData, formID);
            break;
        }
        case kANAM:
        {
            char* const name = static_cast<char*>(_alloca(a_mod->GetChunkSize()));
            a_mod->ReadChunk(name);
            deathPose.Set(name);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
