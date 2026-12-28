// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3945f0 BGSNote::Load
// CI hash: 0x3945f0 ?Load@BGSNote@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSNote::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kDATA, kEDID, kFULL, kICON, kMODL, kMODT, kOBND, kONAM, kSNAM, kTNAM, kVMAD, kXNAM, kYNAM, kZNAM, kNoteForm, chunkID, buffer, context, editorID, loadContext, type, formID, soundForm, topicForm, speakerForm, size, name, image: GUESS(low)
#include "BGSNote_3945f0.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kICON = 0x4E4F4349;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kONAM = 0x4D414E4F;  // four letters, first one lowest
constexpr std::int32_t kSNAM = 0x4D414E53;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kXNAM = 0x4D414E58;  // four letters, first one lowest
constexpr std::int32_t kYNAM = 0x4D414E59;  // four letters, first one lowest
constexpr std::int32_t kZNAM = 0x4D414E5A;  // four letters, first one lowest

// The form type of notes.
constexpr std::uint32_t kNoteForm = 48;

// Reads the note subrecords: editor ID, scripts, bounds, name, model, icon, sounds, quests, and the type with the text,
// picture, sound or voice line that goes with it.
bool BGSNote::Load(TESFile* a_mod)
{
    AutoMemContext loadContext(kFormTextContext);
    if (a_mod->GetFormType() != kNoteForm) {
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
        case kDATA:
        {
            std::uint8_t type = 0;
            a_mod->ReadData(&type, sizeof(type));
            SetNoteType(static_cast<NOTE_TYPE>(type));
            break;
        }
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kONAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            quests.AddHead(reinterpret_cast<TESQuest*>(static_cast<std::uintptr_t>(formID)));
            break;
        }
        default:
            switch (cType) {
            case kVoice:
                if (chunkID == kSNAM) {
                    std::uint32_t formID = 0;
                    a_mod->ReadData(&formID, sizeof(formID));
                    if (a_mod->isBigEndian) {
                        ByteOrder::Swap(formID);
                    }
                    TESActorBase* speakerForm = nullptr;
                    FormIDStorage::Store(speakerForm, formID);
                    SetSpeaker(speakerForm);
                } else if (chunkID == kTNAM) {
                    std::uint32_t formID = 0;
                    a_mod->ReadData(&formID, sizeof(formID));
                    if (a_mod->isBigEndian) {
                        ByteOrder::Swap(formID);
                    }
                    TESTopic* topicForm = nullptr;
                    FormIDStorage::Store(topicForm, formID);
                    SetTopic(topicForm);
                }
                break;
            case kPicture:
                if (NotePicture::IsTextureChunk(chunkID)) {
                    LoadPicture(a_mod);
                }
                break;
            case kText:
                if (chunkID == kTNAM) {
                    LoadText(a_mod);
                }
                break;
            case kSound:
                if (chunkID == kSNAM) {
                    std::uint32_t formID = 0;
                    a_mod->ReadData(&formID, sizeof(formID));
                    if (a_mod->isBigEndian) {
                        ByteOrder::Swap(formID);
                    }
                    BGSSoundDescriptorForm* soundForm = nullptr;
                    FormIDStorage::Store(soundForm, formID);
                    SetSound(soundForm);
                }
                break;
            }
            break;
        case kMODL:
        case kMODT:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kICON:
            TESTexture::ReadTextureData(static_cast<TESIcon*>(this), a_mod);
            break;
        case kZNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(putdownSound, formID);
            break;
        }
        case kYNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(pickupSound, formID);
            break;
        }
        case kXNAM:
        {
            const std::uint32_t size = a_mod->GetChunkSize();
            if (size != 0) {
                char* const name = static_cast<char*>(_alloca(size));
                a_mod->ReadData(name, size);
                if (cType == kPicture) {
                    if (NotePicture* const image = picture) {
                        AutoMemContext context(kFormTextContext);
                        image->textureName = name;
                    }
                }
            }
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
