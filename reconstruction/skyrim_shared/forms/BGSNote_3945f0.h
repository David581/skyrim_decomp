// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units of this project: the included headers and skyrim_shared/quest/BGSNote_394fa0.cpp; the pinned image listing).
// Code origin: declarations and small inline members; SetNoteType is adapted from the merged unit named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSNote::SetNoteType, from skyrim_shared/quest/BGSNote_394fa0.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsnote.cpp:75
// BGSNote, InitializeData, ClearData, Load, LoadGame, Revert, InitItemImpl, Activate, a_buf, TESTopic, TESActorBase, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetNoteType, NOTE_TYPE, aeVal, cType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NoteText, NotePicture: STANDIN GUESS(low); TESDescription and TESTexture with their constructors, which the shared declarations leave out
// NotePicture::IsTextureChunk, a_chunkID: GUESS(low)
// kSound, kText, kPicture, kVoice, sound, text, picture, topic, speaker, quests, unkB1, SetSound, SetTopic, SetSpeaker, LoadPicture, LoadText, a_mod, a_sound, a_topic, a_speaker, a_size: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSimpleList.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

// The stack allocation of the compiler, declared as the runtime declares it.
extern "C" void* __cdecl _alloca(std::size_t a_size);

class BGSSoundDescriptorForm;
class TESActorBase;
class TESQuest;
class TESTopic;

// The text of a note.
class NoteText : public TESDescription
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NoteText();  // callee at 0x1e1200
};

// The picture of a note.
class NotePicture : public TESTexture
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NotePicture();  // callee at 0x1f2950

    // Whether a subrecord names a texture.
    static bool IsTextureChunk(std::int32_t a_chunkID);  // callee at 0x1f30f0
};

// A note the player can read, look at or listen to.
class BGSNote :
    public TESBoundObject,         // 00
    public TESModel,               // 30
    public TESFullName,            // 58
    public TESIcon,                // 68
    public BGSPickupPutdownSounds  // 78
{
public:
    enum NOTE_TYPE
    {
        kSound = 0,
        kText = 1,
        kPicture = 2,
        kVoice = 3
    };

    void InitializeData() override;                                                                                                                               // 04
    void ClearData() override;                                                                                                                                    // 05
    bool Load(TESFile* a_mod) override;                                                                                                                           // 06, compared: 0x3945f0
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                                                                                                             // 0F
    void Revert(BGSLoadFormBuffer* a_buf) override;                                                                                                               // 12
    void InitItemImpl() override;                                                                                                                                 // 13
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37

    // Changes the type of the note: drops the text or the picture of the old type and makes an empty one for the new type.
    void SetNoteType(NOTE_TYPE aeVal)
    {
        AutoMemContext context(kFormTextContext);
        if (aeVal != cType) {
            switch (cType) {
            case kText:
                delete text;
                text = nullptr;
                break;
            case kPicture:
                delete picture;
                picture = nullptr;
                break;
            }
            cType = static_cast<std::int8_t>(aeVal);
            switch (aeVal) {
            case kText:
                text = new NoteText;
                break;
            case kPicture:
                picture = new NotePicture;
                break;
            }
        }
    }

    // Each of these leaves a note of another type as it is.
    void SetSound(BGSSoundDescriptorForm* a_sound)
    {
        if (cType == kSound) {
            sound = a_sound;
        }
    }
    void SetTopic(TESTopic* a_topic)
    {
        if (cType == kVoice) {
            topic = a_topic;
        }
    }
    void SetSpeaker(TESActorBase* a_speaker)
    {
        if (cType == kVoice) {
            speaker = a_speaker;
        }
    }

    // Each of these reads from the current subrecord into the part that a note of that type has.
    void LoadPicture(TESFile* a_mod)
    {
        if (cType == kPicture && picture) {
            TESTexture::ReadTextureData(picture, a_mod);
        }
    }
    void LoadText(TESFile* a_mod)
    {
        if (cType == kText && text) {
            TESDescription::LoadDescriptionChunk(text, a_mod);
        }
    }

    union
    {
        BGSSoundDescriptorForm* sound;    // 90, of a sound note
        NoteText*               text;     // 90, of a text note
        NotePicture*            picture;  // 90, of a picture note
        TESTopic*               topic;    // 90, of a voice note
    };
    TESActorBase*           speaker;   // 98
    BSSimpleList<TESQuest*> quests;    // A0
    std::int8_t             cType;     // B0
    std::uint8_t            unkB1[7];  // B1
};
static_assert(offsetof(BGSNote, sound) == 0x90, "BGSNote::sound offset");
static_assert(sizeof(BGSNote) == 0xB8, "BGSNote size");
