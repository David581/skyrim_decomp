// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer, TESForm, BGSSoundDescriptorForm: EXE_RTTI
// BGSLoadGameBuffer::GetVersion, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSSoundHandle, BSSoundHandle::Stop, BSSoundHandle::soundID, BSSoundHandle::state: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::LoadSoundState, BGSLoadGameBuffer::ReadSoundDescriptor, BSSoundHandle::Functioncc9dd0, BSSoundHandle::unk04, SoundStateOwner5ea150, SoundStateOwner5ea150::Load, SoundStateTarget737650, SoundStateTarget737650::Load, GetSoundStateTarget5eb1e0, g_soundHandle20b4bd0, g_soundDescriptor32119d8, g_soundStateOwner31dfd80, formId, descriptorVersion: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t formId);
};

class BGSSoundDescriptorForm : public TESForm
{
};

class BSSoundHandle
{
public:
    bool Stop();
    void Functioncc9dd0();

    std::uint32_t soundID;
    std::uint32_t unk04;
    std::uint32_t state;
};

class BGSLoadGameBuffer;

class SoundStateOwner5ea150
{
public:
    void Load(BGSLoadGameBuffer* buffer);
};

class SoundStateTarget737650
{
public:
    void Load(BGSLoadGameBuffer* buffer);
};

SoundStateTarget737650* GetSoundStateTarget5eb1e0();

extern BSSoundHandle           g_soundHandle20b4bd0;
extern BGSSoundDescriptorForm* g_soundDescriptor32119d8;
extern SoundStateOwner5ea150*  g_soundStateOwner31dfd80;

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();

    bool ReadFormID(std::uint32_t& formId);

    // Reads a form id and looks the sound descriptor up.
    BGSSoundDescriptorForm* ReadSoundDescriptor()
    {
        std::uint32_t formId = 0;
        ReadFormID(formId);
        return dynamic_cast<BGSSoundDescriptorForm*>(TESForm::LookupByID(formId));
    }

    void LoadSoundState();
};
