// Source exposure: mixed (community headers; sibling decompilation; compared functions from the pinned image).
// Code origin: adapted from the cited sibling body (body shape only); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesdatahandler.cpp:1536 (the cited line is the first line of the sibling function; body shape only; its names come from an Xbox 360 symbol file and are not used)
// TESForm::Function1b67a0: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, name not taken from it
// TESForm, TESFile: EXE_RTTI
// TESForm::Load, TESForm::SetAltered, TESForm::formFlags, kMaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Function1e6050: GUESS(low); the name the merged callee unit uses
// TESForm::Function1b67a0, TESFile::HasMasterFlag, TESFile::IsLoadActive, Slot01 to Slot23, unread08, unread14, sourceFile, wasMaster, loaded: GUESS(low)
#pragma once

#include <cstdint>

class TESFile
{
public:
    bool HasMasterFlag();
    bool IsLoadActive();
};

class TESForm
{
public:
    static constexpr std::uint32_t kMaster = 1 << 0;

    virtual ~TESForm();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    // 06
    virtual bool Load(TESFile* sourceFile);
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    // 24
    virtual void SetAltered(bool altered);

    void Function1e6050(bool master);

    bool Function1b67a0(TESFile* sourceFile);

    std::uint8_t unread08[0x8];
    // 10
    std::uint32_t formFlags;
    std::uint8_t unread14[0xC];
};
