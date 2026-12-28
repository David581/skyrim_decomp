// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32afa0 BGSSoundOutput::Load
// CI hash: 0x32afa0 ?Load@BGSSoundOutput@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSSoundOutput::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kANAM, kEDID, kFNAM, kMNAM, kNAM1, kOBND, kONAM, kSNAM, kVMAD, kSoundOutputForm, chunkID, buffer, context, editorID, kOldReverbSendPct, kReverbSendPctMask, values, number, reader, unused, size, count, channels: GUESS(low)
#include "BGSSoundOutput_32afa0.h"

constexpr std::int32_t kANAM = 0x4D414E41;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kNAM1 = 0x314D414E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kONAM = 0x4D414E4F;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of sound outputs.
constexpr FormType kSoundOutputForm = static_cast<FormType>(131);
// The reverb share for records that do not name one.
constexpr std::uint32_t kOldReverbSendPct = 50u << 24;
// The byte that holds the reverb share.
constexpr std::uint32_t kReverbSendPctMask = 0xFF000000;

// Reads the sound output subrecords: editor ID, scripts, bounds, the flags and the reverb share, the type, the attenuation
// and the share of each speaker. The flags and the speaker shares also have an older form.
bool BGSSoundOutput::Load(TESFile* a_mod)
{
    DynamicAttenuationCharacteristics values;
    if (static_cast<FormType>(a_mod->GetFormType()) != kSoundOutputForm) {
        return false;
    }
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
        case kNAM1:
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(data);
            }
            break;
        case kFNAM:
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(data);
            }
            data &= ~kReverbSendPctMask;
            data |= kOldReverbSendPct;
            break;
        case kSNAM:
        {
            const std::uint32_t size = a_mod->GetChunkSize();
            const std::uint32_t count = size / sizeof(SpeakerArrays::Channel);
            if (count != 0) {
                speakerOutputs = new SpeakerArrays;
                AutoScrapBuffer buffer(size, kScratchAlignment);
                const void* channels = buffer.QPtr();
                a_mod->ReadData(buffer.QPtr(), size);
                if (count == 1) {
                    Function10c240(&speakerOutputs->channels[0], sizeof(SpeakerArrays::Channel), channels, sizeof(SpeakerArrays::Channel));
                } else if (count == 2) {
                    Function10c240(&speakerOutputs->channels[1], 2 * sizeof(SpeakerArrays::Channel), channels, 2 * sizeof(SpeakerArrays::Channel));
                }
            }
            break;
        }
        case kONAM:
            speakerOutputs = new SpeakerArrays;
            a_mod->ReadData(speakerOutputs, sizeof(*speakerOutputs));
            break;
        case kMNAM:
        {
            std::uint32_t number = 0;
            a_mod->ReadData(&number, sizeof(number));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(number);
            }
            type = number;
            break;
        }
        case kANAM:
        {
            if (!attenuation) {
                attenuation = new DynamicAttenuationCharacteristics;
            }
            ChunkReader reader(a_mod);
            std::uint32_t unused;
            ChunkNumbers::ReadNumber(reader, unused);
            ChunkNumbers::ReadNumber(reader, values.minDistance);
            ChunkNumbers::ReadNumber(reader, values.maxDistance);
            for (std::uint32_t i = 0; i < DynamicAttenuationCharacteristics::kCurveSize; ++i) {
                ChunkNumbers::ReadByte(reader, values.curve[i]);
            }
            reader.SkipByte();
            reader.SkipByte();
            reader.SkipByte();
            attenuation->CopyValues(values);
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
