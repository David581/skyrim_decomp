// Near miss: 95.9% | other
// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f1550 TESTopicInfo::Load
// CI hash: 0x3f1550 ?Load@TESTopicInfo@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// TESTopicInfo::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kANAM, kCNAM, kCTDA, kDATA, kDNAM, kEDID, kENAM, kOBND, kONAM, kPNAM, kQSTI, kRNAM, kTCLT, kTWAT, kVMAD, kInfoForm, chunkID, buffer, context, editorID, kNoFormID, kResetUnitsPerDay, previousID, questID, oldData, read, formID, speaker, output, info, topic, previous: GUESS(low)
#include "include/3f1550/TESTopicInfo_3f1550.h"

constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kENAM = 0x4D414E45;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kONAM = 0x4D414E4F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kQSTI = 0x49545351;  // four letters, first one lowest
constexpr std::int32_t kRNAM = 0x4D414E52;  // four letters, first one lowest
constexpr std::int32_t kTCLT = 0x544C4354;  // four letters, first one lowest
constexpr std::int32_t kTWAT = 0x54415754;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of topic infos.
constexpr FormType kInfoForm = static_cast<FormType>(76);
// Stands for no form ID at all; zero is one that can stand in a file.
constexpr std::uint32_t kNoFormID = 0xFFFFFFFF;
// The time until an info can be used again is kept in parts of a day, of which a 16-bit number holds just one.
constexpr float kResetUnitsPerDay = 65535.0f;

// Reads the topic info subrecords: editor ID, scripts, bounds, the data, also in an older form, the conditions, the speaker,
// the infos and the topic it leads to, the sound output and the text of its own, and puts the info into the topic.
bool TESTopicInfo::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kInfoForm) {
        return false;
    }
    if (!g_loadingTopic) {
        return false;
    }
    if (!a_mod->IsOptimizedFile()) {
        fileOffset = a_mod->fileOffset;
    }

    std::uint32_t previousID = kNoFormID;
    std::uint32_t questID = 0;
    PrepareLoad(*a_mod);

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
        case kQSTI:
            // guess: the quest is known from the topic; its ID is read and not used.
            a_mod->ReadData(&questID, sizeof(questID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(questID);
            }
            AddCompileIndexTo(questID, a_mod);
            break;
        case kDATA:
        {
            OldInfoData oldData;
            if (ReadNumbers(*a_mod, oldData)) {
                data.flags = oldData.flags;
                data.timeUntilReset = static_cast<std::uint16_t>(oldData.resetDays * kResetUnitsPerDay);
            }
            break;
        }
        case kENAM:
            ReadNumbers(*a_mod, data);
            break;
        case kANAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            TESNPC* speaker = nullptr;
            FormIDStorage::Store(speaker, formID);
            SetSpeaker(speaker);
            break;
        }
        case kCNAM:
            a_mod->ReadData(&favorLevel, sizeof(favorLevel));
            break;
        case kPNAM:
            a_mod->ReadData(&previousID, sizeof(previousID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(previousID);
            }
            if (previousID != 0) {
                AddCompileIndexTo(previousID, a_mod);
            }
            break;
        case kDNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(dataInfo, formID);
            break;
        }
        case kONAM:
        {
            std::uint32_t formID = 0;
            const bool    read = a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            if (read) {
                BGSSoundOutput* output = nullptr;
                FormIDStorage::Store(output, formID);
                SetSoundOutput(output);
            }
            break;
        }
        case kTCLT:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            TESTopicInfo* info = nullptr;
            FormIDStorage::Store(info, formID);
            AddLinkedInfo(info);
            break;
        }
        case kTWAT:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            TESTopic* topic = nullptr;
            FormIDStorage::Store(topic, formID);
            SetWalkAwayTopic(topic);
            break;
        }
        case kCTDA:
            objConditions.LoadConditions(a_mod);
            break;
        case kRNAM:
        {
            InfoText text;
            text.LoadLocalizedString(a_mod);
            NoOpPreviousValueFunctor previous;
            g_infoTexts209deb0.SetAt(this, text, previous);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    if (!IsDeleted()) {
        g_loadingTopic->AddInfo(this, previousID);
    }
    return true;
}
