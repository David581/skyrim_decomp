// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: TESClass_3b28d0::Load, from TESClass::Load (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_3_o2.cpp:637, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_3_o2.cpp:637
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFullName, TESDescription, TESTexture, TESTexture::textureName, CLASS_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESClass_3b28d0::Load, TESClass_3b28d0::data: GUESS(low); the counterparts of TESClass::Load and TESClass::data in CommonLibSSE-NG
// TESFile, TESFile::GetFormType, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::formVersion, TESFile::chunkSize, TESFile::swapsBytes, TESFile::unk000, TESFile::unk29A, TESFile::unk2A4, AutoScrapBuffer::ptr, LoadFormFlags_1e6900, LoadScriptData_1e6640, kFormContext, kEditorIDLimit, Subrecord, Subrecord::kObjectBounds, Subrecord::kEditorID, Subrecord::kScriptData, a_alignment, a_form, a_file, SetFormInitialized_1e60b0, kInitializedBit, FlagBit, a_set, a_flags, a_bit, Subrecord::kFullName, Subrecord::kDescription, Subrecord::kData, TESClass_3b28d0, TESFullName::Load_1e83d0, TESFullName::text, TESDescription::Load_1e12f0, CLASS_DATA::unk18, CLASS_DATA::unk1C, CLASS_DATA::unk20, SwapData, LoadName, LoadDescription, a_data, kClassForm, kLastSkill, chunk, nameContext, buffer, editorID, a_name, a_description: GUESS(low)
// a_buf, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of TESFile::ReadData there
// CLASS_DATA::unk00, CLASS_DATA::teaches: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CLASS_DATA::maximumTrainingLevel, CLASS_DATA::skillWeights, TESDescription::fileOffset, TESDescription::descriptionText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); skillWeights is a struct of 18 bytes and descriptionText one of 4 there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESForm.h"

// A plugin file while its records are read.
class TESFile
{
public:
    std::uint32_t GetFormType();                               // callee at 0x1cd7d0
    std::uint32_t GetCurrentSubRecordType();                   // callee at 0x1cdc10
    bool          SeekNextSubrecord();                         // callee at 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk000[0x298];  // 000
    std::uint16_t formVersion;    // 298
    std::uint8_t  unk29A[0x6];    // 29A
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          swapsBytes;     // 2E9
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "TESFile::chunkSize offset");
static_assert(offsetof(TESFile, swapsBytes) == 0x2E9, "TESFile::swapsBytes offset");

// A scratch buffer that is given back at the end of its scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* ptr;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

void LoadFormFlags_1e6900(TESForm* a_form, TESFile* a_file);   // callee at 0x1e6900
void LoadScriptData_1e6640(TESForm* a_form, TESFile* a_file);  // callee at 0x1e6640

constexpr std::uint32_t kFormContext = 0x65;
constexpr std::uint32_t kEditorIDLimit = 0x200;

// Subrecord types as they read in memory.
enum Subrecord : std::uint32_t
{
    kObjectBounds = 0x444E424F,
    kEditorID = 0x44494445,
    kScriptData = 0x44414D56,
    kFullName = 0x4C4C5546,
    kDescription = 0x43534544,
    kData = 0x41544144
};

void SetFormInitialized_1e60b0(TESForm* a_form, bool a_set);  // callee at 0x1e60b0

constexpr std::uint32_t kInitializedBit = 3;

// Reads one bit of a flag word by its index.
inline bool FlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESFullName : public BaseFormComponent
{
public:
    void Load_1e83d0(TESFile* a_file);  // callee at 0x1e83d0

    const char* text;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESDescription : public BaseFormComponent
{
public:
    void Load_1e12f0(TESFile* a_file);  // callee at 0x1e12f0

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESTexture : public BaseFormComponent
{
public:
    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

struct CLASS_DATA
{
    std::uint32_t unk00;        // 00
    std::uint8_t  teaches;      // 04
    std::uint8_t  maximumTrainingLevel;  // 05
    std::uint8_t  skillWeights[18];      // 06, one for each skill
    std::uint32_t unk18;        // 18
    std::uint32_t unk1C;        // 1C
    std::uint32_t unk20;        // 20
};
static_assert(sizeof(CLASS_DATA) == 0x24, "CLASS_DATA size");

inline void SwapData(CLASS_DATA& a_data)
{
    a_data.unk00 = _byteswap_ulong(a_data.unk00);  // the file has the other byte order
    a_data.unk18 = _byteswap_ulong(a_data.unk18);  // the file has the other byte order
    a_data.unk1C = _byteswap_ulong(a_data.unk1C);  // the file has the other byte order
}

constexpr std::uint32_t kClassForm = 0x0A;
constexpr std::uint8_t  kLastSkill = 0x11;

// The class form; the merged declaration lacks its bases.
class TESClass_3b28d0 : public TESForm, public TESFullName, public TESDescription, public TESTexture
{
public:
    bool Load(TESFile* a_file) override;  // 06, compared: 0x3b28d0

    CLASS_DATA data;  // 50
};
static_assert(offsetof(TESClass_3b28d0, data) == 0x50, "TESClass_3b28d0::data offset");

// Reads the name that a class form shows.
inline void LoadName(TESFullName* a_name, TESFile* a_file)
{
    a_name->Load_1e83d0(a_file);
}

// Reads the description that a class form shows.
inline void LoadDescription(TESDescription* a_description, TESFile* a_file)
{
    a_description->Load_1e12f0(a_file);
}
