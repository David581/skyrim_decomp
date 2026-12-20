// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESFullName, BaseFormComponent, cellFlags, cellGameFlags, ExtraDataList, TESObjectCELL::SaveGame, TESObjectCELL::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer::SaveForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BGSSaveFormBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BGSSaveFormBuffer::SaveForm: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// unk1B, SeenData, SeenData::SaveGame, Function639b90: GUESS(low) STANDIN
// TESFullName::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// Only the slots this unit needs; GetFullName is the slot the compared code calls.
class TESFullName
{
public:
    virtual ~TESFullName();  // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();  // 02
    virtual void CopyComponent();  // 03
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char* GetFullName() const;  // 05

    std::uint8_t fullName[0x08];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "layout");

// Only the members the change-flag reads and the save calls touch; the base class's two save
// methods are folded into this partial view.
#pragma pack(push, 1)
class BGSSaveFormBuffer
{
public:
    virtual ~BGSSaveFormBuffer();  // 00

    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);
    void Function639b90(const char* a_text, std::uint32_t a_flags);

    std::uint8_t      unk08[0x13];  // 08
    std::uint32_t     unk1B;        // 1B
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, unk1B) == 0x1B, "BGSSaveFormBuffer::unk1B offset");

// One saved extra-data object; the compared code calls its save through the vtable.
class SeenData
{
public:
    virtual ~SeenData();  // 00
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 01
};

class ExtraDataList
{
public:
    SeenData* Function16e590();

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E
    TESForm* GetOwner();

    std::uint8_t  unk30[0x10];     // 30
    std::uint16_t cellFlags;       // 40
    std::uint16_t cellGameFlags;   // 42
    std::uint8_t  unk44[0x04];     // 44
    ExtraDataList extraList;       // 48
};
