// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESForm, BSFile, NiFile: EXE_RTTI
// TESFile::file, TESFile::saveform, FORM, FORM::form, FORM::length, FORM::flags, FORM::formID, FORM::versionControl, FORM::formVersion, FORM::vcVersion, TESForm::SetFormID, TESForm::formFlags, TESForm::formID, TESForm::formType, NiFile::seek, BSFile::auxTrueFilePos, BSFile::trueFilePos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::SetFile, TESFile::saveFormOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::BeginFormRecord1ce010, TESFile::Function1ccf10, TESFile::Function1cfe50, TESFile::kSavedFormFlags, TESFile::kRecordFormVersion, FormTypeRecord2078220, FormTypeRecord2078220::recordType, g_formTypeRecords2078220, g_seekFromEnd1a41408, TESForm::Slot00 to Slot37, NiFile::Slot00 to Slot05, BSFile::Position, unk08, unk18, unk1B, unk1C, unk04, unk00, unk05C, unk2D0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

struct FORM
{
    std::uint32_t form;
    // 04
    std::uint32_t length;
    // 08
    std::uint32_t flags;
    // 0C
    std::uint32_t formID;
    // 10
    std::uint32_t versionControl;
    // 14
    std::uint16_t formVersion;
    // 16
    std::uint16_t vcVersion;
};
static_assert(sizeof(FORM) == 0x18, "record header size");

class TESForm
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    // 38
    virtual void SetFormID(std::uint32_t formID, bool updateFile);

    // Records the file as a source of the form (out of line).
    void SetFile(TESFile* file);

    std::uint64_t unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    std::uint16_t unk18;
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B;
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "form base size");

class NiFile
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    // 06
    virtual void seek(std::int32_t offset, std::int32_t from);
};

class BSFile : public NiFile
{
public:
    // the position the file reports, taken from the auxiliary buffer while that one is in use
    std::uint32_t Position() const { return auxTrueFilePos != 0xFFFFFFFFu ? auxTrueFilePos : trueFilePos; }

    std::uint8_t unk08[0x50];
    // 58
    std::uint32_t auxTrueFilePos;
    std::uint8_t unk05C[0x170 - 0x5C];
    // 170
    std::uint32_t trueFilePos;
};
static_assert(offsetof(BSFile, auxTrueFilePos) == 0x58, "aux position at 0x58");
static_assert(offsetof(BSFile, trueFilePos) == 0x170, "file position at 0x170");

// One row of the form type table: the record type a form type is written with.
struct FormTypeRecord2078220
{
    std::uint32_t recordType;
    std::uint32_t unk04;
    void* unk08;
    void* unk10;
};
static_assert(sizeof(FormTypeRecord2078220) == 0x18, "form type row size");

extern FormTypeRecord2078220 g_formTypeRecords2078220[];
// seek origin passed to the file (its value counts from the end)
extern const std::int32_t g_seekFromEnd1a41408;

class TESFile
{
public:
    // form flag bits a record header keeps
    static constexpr std::uint32_t kSavedFormFlags = 0x10032BE0;
    // form version written into new record headers
    static constexpr std::uint16_t kRecordFormVersion = 0x2C;

    // Fills the save record header from the form and writes it at the end of the file.
    void BeginFormRecord1ce010(TESForm* form);

    // Out of line; takes the form before its header is written.
    void Function1ccf10(TESForm* form);
    // Writes raw bytes to the file (out of line).
    bool Function1cfe50(const void* data, std::uint32_t size);

    std::uint8_t unk00[0x38];
    // 38
    BSFile* file;
    std::uint8_t unk040[0x2B4 - 0x40];
    // 2B4
    FORM saveform;
    // 2CC
    std::uint32_t saveFormOffset;
    // 2D0
    std::uint32_t unk2D0;
};
static_assert(offsetof(TESFile, saveform) == 0x2B4, "save record header at 0x2B4");
static_assert(offsetof(TESFile, unk2D0) == 0x2D0, "word at 0x2D0");
