// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager, BSISoundDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the class owns the function is inferred from nearby named functions and the body
// BSAudioManager::Play: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there with a descriptor alone, here with the flags the image passes as well; that the callee at 0xccd400 is this function is a guess
// BSAudioManager::PlayByEditorID, BSAudioManager::PlayByFormID, formIDCallback, editorIDCallback, a_formID, a_out: GUESS(low); the merged BSAudioManager_ccb0e0.h names the member at 178 numericIDCallback
// a_descriptor, a_editorID, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its Play and BuildSoundData functions use these parameter names
// BSAudioManager::frontQueue, BSAudioManager::backQueue, BSAudioManager::messageQueues, BSAudioManager::freeMessages, BSAudioManager::processedMessages, BSAudioManager::audioCache, BSAudioManager::audioCacheSize, BSAudioManager::ownerThread, BSAudioManager::flags: CRASHLOGGER_PDB(59818@2026.10.24); as the merged units BSAudioManager_ccbc20.h and BSAudioManager_ccc3d0.h have them
// BSAudioManager::unk028, BSAudioManager::unk030, BSAudioManager::unk038, BSAudioManager::unk040, BSAudioManager::unk048, BSAudioManager::unk050, BSAudioManager::unk058, BSAudioManager::unk060, BSAudioManager::unk068, BSAudioManager::unk070, BSAudioManager::unk078, BSAudioManager::unk080, BSAudioManager::unk088, BSAudioManager::unk090, BSAudioManager::unk098, BSAudioManager::unk0A0, BSAudioManager::unk0A8, BSAudioManager::unk0B0, BSAudioManager::unk0B8, BSAudioManager::unk0C0, BSAudioManager::unk0C8, BSAudioManager::unk0D0, BSAudioManager::unk0D8, BSAudioManager::unk0E0, BSAudioManager::unk100, BSAudioManager::unk108, BSAudioManager::unk110, BSAudioManager::unk118, BSAudioManager::unk120, BSAudioManager::unk128, BSAudioManager::unk130, BSAudioManager::unk138, BSAudioManager::unk140, BSAudioManager::unk148, BSAudioManager::unk150, BSAudioManager::unk158, BSAudioManager::unk160, BSAudioManager::unk168, BSAudioManager::unk170: GUESS(low); not used here, the types are guesses
// BSAudioManagerThread, SoundMessageList, SoundMessageStack: CRASHLOGGER_PDB(59818@2026.10.24); only declared
#pragma once

#include <cstddef>
#include <cstdint>

class BSISoundDescriptor;

class BSAudioManagerThread;

class SoundMessageList;

class SoundMessageStack;

class BSAudioManager
{
public:
    void Play(BSISoundDescriptor* a_descriptor, std::uint32_t a_flags);  // callee at 0xccd400

    // Each finds the descriptor of a sound through the game's callback and plays it.
    void PlayByEditorID(const char* a_editorID, std::uint32_t a_flags);  // compared: 0xccd2c0
    void PlayByFormID(std::uint32_t a_formID, std::uint32_t a_flags);    // compared: 0xccd360

    std::uint32_t frontQueue;  // 000
    std::uint32_t backQueue;  // 004
    SoundMessageList* messageQueues[2];  // 008
    SoundMessageStack* freeMessages;  // 018
    SoundMessageStack* processedMessages;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    void* audioCache;  // 0E8
    std::uint32_t audioCacheSize;  // 0F0
    BSAudioManagerThread* ownerThread;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint32_t unk168;  // 168
    std::uint32_t flags;  // 16C
    std::uint64_t unk170;  // 170
    bool (*formIDCallback)(std::uint32_t a_formID, BSISoundDescriptor** a_out);  // 178
    bool (*editorIDCallback)(const char* a_editorID, BSISoundDescriptor** a_out);  // 180
};
static_assert(offsetof(BSAudioManager, formIDCallback) == 0x178, "formIDCallback offset");
static_assert(offsetof(BSAudioManager, editorIDCallback) == 0x180, "editorIDCallback offset");
