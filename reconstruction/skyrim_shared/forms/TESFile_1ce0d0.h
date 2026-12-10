// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations; the inline GetFormType repeats the merged body in skyrim_shared/forms/TESFile.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESForm: EXE_RTTI
// TESFile::currentform, TESFile::currentchunkID, TESFile::actualChunkSize, TESFile::GetFormType, FORM, FORM::form, FORM::length, FORM::flags, FORM::formID, FORM::versionControl, FORM::formVersion, FORM::vcVersion, TESForm::SetFormID, TESForm::formFlags, TESForm::formID, TESForm::formType, FormType, FormType::None: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::SetFile: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::ApplyFormHeader1ce0d0, TESFile::LoadRecordHeader, TESFile::LoadChunkHeader, TESFile::kPersistentBit, TESFile::kRecordPersistentFlag, TESFile::kKeptFormFlags, ConvertFormType, HasFlagBit, TESForm::Slot00 to Slot37, unk08, unk18, unk1B, unk1C, unk000, unk2A4: GUESS(low)
// Adapted bodies: none known. The header's inline TESFile::GetFormType follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESFile.cpp:26 (MIT); that body was not opened.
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

enum class FormType : std::uint32_t
{
    None = 0
};

// Maps a record type to a form type (out of line).
FormType ConvertFormType(std::uint32_t recordType);

// whether the given bit of the word is set
inline bool HasFlagBit(std::uint32_t word, std::uint32_t bit)
{
    return (word >> bit) & 1;
}

class TESFile
{
public:
    // form flag bits a form keeps when its header is read again
    static constexpr std::uint32_t kKeptFormFlags = 0x604000;
    // the form flag bit kept only while the record header has bit 5 set
    static constexpr std::uint32_t kPersistentBit = 3;
    // record header flag the persistent bit is taken from
    static constexpr std::uint32_t kRecordPersistentFlag = 0x20;

    // Copies the current record header (type, flags, id) into the form and records this file as its source.
    void ApplyFormHeader1ce0d0(TESForm* form);

    // The form type of the current record, reading the record header first when none is loaded.
    FormType GetFormType()
    {
        if (currentform.form == 0) {
            if (!LoadRecordHeader()) {
                return FormType::None;
            }
            currentchunkID = 0;
            actualChunkSize = 0;
            LoadChunkHeader();
        }
        return ConvertFormType(currentform.form);
    }

    // out of line
    bool LoadRecordHeader();
    // out of line
    bool LoadChunkHeader();

    std::uint8_t unk000[0x284];
    // 284
    FORM currentform;
    // 29C
    std::uint32_t currentchunkID;
    // 2A0
    std::uint32_t actualChunkSize;
    std::uint32_t unk2A4;
};
static_assert(offsetof(TESFile, currentform) == 0x284, "current record header at 0x284");
static_assert(offsetof(TESFile, currentchunkID) == 0x29C, "chunk id at 0x29C");
