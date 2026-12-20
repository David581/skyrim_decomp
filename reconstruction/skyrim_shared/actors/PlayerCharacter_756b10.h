// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::PlayPickUpSound: CRASHLOGGER_PDB(59818@2026.10.24); PlayerCharacter::PlayPickUpSound_1406AF620
// BGSSoundDescriptorForm, BSISoundDescriptor, BSSoundHandle, BSSoundHandle::soundID: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSSoundHandle::Play: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, BSAudioManager::BuildSoundDataFromDescriptor, TESBoundObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::GetSingleton, PlayerCharacter::GetPickUpSound: STANDIN GUESS(low)
// field730, soundDescriptorBase, a_item, a_pickUp, a_use: GUESS(low)
// Origin note: BSSoundHandle::BSSoundHandle resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp:13 (MIT);
// that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudio.cpp (resemblance only; not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00640000_o2.cpp (resemblance only; not opened, nothing adapted)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;

struct BSISoundDescriptor
{
    void* vtable;
};

struct BGSSoundDescriptorForm
{
    std::uint8_t unk00[0x20];
    BSISoundDescriptor soundDescriptorBase;
};

static_assert(offsetof(BGSSoundDescriptorForm, soundDescriptorBase) == 0x20, "BGSSoundDescriptorForm::soundDescriptorBase offset");

struct BSSoundHandle
{
    BSSoundHandle()
        : soundID(0xFFFFFFFFU)
        , assumeSuccess(false)
        , state(0)
    {
    }

    bool Play();  // external

    std::uint32_t soundID;
    bool assumeSuccess;
    std::uint32_t state;
};

static_assert(sizeof(BSSoundHandle) == 0x0C, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // external
    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor* a_descriptor, std::uint32_t a_flags);  // external
};

class PlayerCharacter
{
public:
    void PlayPickUpSound(TESBoundObject* a_item, bool a_pickUp, bool a_use);  // compared: 0x756b10
    BGSSoundDescriptorForm* GetPickUpSound(TESBoundObject* a_item, bool a_pickUp, bool a_use);  // external

    std::uint8_t unk000[0x730];
    std::uint32_t field730;
};

static_assert(offsetof(PlayerCharacter, field730) == 0x730, "PlayerCharacter::field730 offset");
