// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the rounding helper follows the merged unit skyrim_shared/world/TESWorldSpace_30cde0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESWorldSpace: EXE_RTTI; the other bases of TESWorldSpace are left out
// TESWorldSpace::GetCellCoordsFromFileByEditorID, TESWorldSpace::GetOffsetData, TESWorldSpace::GetIndexForCellCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::GetFile, TESForm::sourceFiles, TESFileContainer, TESFileContainer::array, TESFileArray, TESFileArray::size, TESFile, TESFile::Duplicate, TESFile::Seek, TESFile::GetFormType, TESFile::GetCurrentSubRecordType, TESFile::actualChunkSize, FormType, FormType::Cell, a_cacheSize, a_offset, a_editorID, a_file: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Function1cdf30, OffsetData, OffsetData::offsets, OffsetData::minX, OffsetData::minY, OffsetData::maxX, OffsetData::maxY, OffsetData::baseOffset, FloorToCell, kEditorIDRecord, kNoCell, a_buffer, a_index, a_cellX, a_cellY, a_position: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
// TESFile::lastError, TESFile::threadSafeParent, TESFile::threadSafeFileMap, TESFile::lockedFile, TESFile::file, TESFile::formUserDataBitArray, TESFile::formVersionBitArray, TESFile::formIDBitArray, TESFile::fileName, TESFile::path, TESFile::buffer, TESFile::bufferAllocSize, TESFile::firstCellOffset, TESFile::currCellOffset, TESFile::currCell, TESFile::currRefOffset, TESFile::currentchunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::unk284, TESFile::unk288, TESFile::unk28C, TESFile::unk290, TESFile::unk294, TESFile::unk298: GUESS(low); not used here, the types are guesses
// TESFileArray::unk00: GUESS(low); not used here, the types are guesses
// BSFile, TESBitArrayFile, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// TESFile::unk018, TESFile::unk020, TESFile::unk028, TESFile::unk029, TESFile::unk274: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

enum class FormType : std::uint32_t
{
    Cell = 60
};

class BSFile;

class TESBitArrayFile;

class TESObjectCELL;

class TESFile
{
public:
    TESFile*      Duplicate(std::uint32_t a_cacheSize);  // callee at 0x1ce7e0
    bool          Seek(std::uint32_t a_offset);          // callee at 0x1cd860
    FormType      GetFormType();                         // callee at 0x1cd7d0
    std::uint32_t GetCurrentSubRecordType();             // callee at 0x1cdc10
    void          Function1cdf30(char* a_buffer);        // callee at 0x1cdf30; reads the current subrecord

    std::uint32_t lastError;  // 000
    TESFile* threadSafeParent;  // 008
    void* threadSafeFileMap;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint8_t unk028;  // 028
    std::uint8_t unk029;  // 029
    BSFile* lockedFile;  // 030
    BSFile* file;  // 038
    TESBitArrayFile* formUserDataBitArray;  // 040
    TESBitArrayFile* formVersionBitArray;  // 048
    TESBitArrayFile* formIDBitArray;  // 050
    char fileName[260];  // 058
    char path[260];  // 15C
    char* buffer;  // 260
    std::uint32_t bufferAllocSize;  // 268
    std::uint32_t firstCellOffset;  // 26C
    std::uint32_t currCellOffset;  // 270
    std::uint32_t unk274;  // 274
    TESObjectCELL* currCell;  // 278
    std::uint32_t currRefOffset;  // 280
    std::uint32_t unk284;  // 284
    std::uint32_t unk288;  // 288
    std::uint32_t unk28C;  // 28C
    std::uint32_t unk290;  // 290
    std::uint32_t unk294;  // 294
    std::uint32_t unk298;  // 298
    std::uint32_t currentchunkID;  // 29C
    std::int32_t actualChunkSize;  // 2A0
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");

struct TESFileArray
{
    std::uint64_t unk00;  // 00
    std::uint32_t size;        // 08
};

struct TESFileContainer
{
    TESFileArray* array;  // 00
};

// Where the cells of a world space lie in one file, by grid position.
struct OffsetData
{
    const std::uint32_t* offsets;     // 00
    float                minX;        // 08
    float                minY;        // 0C
    float                maxX;        // 10
    float                maxY;        // 14
    std::uint32_t        baseOffset;  // 18
};
static_assert(offsetof(OffsetData, baseOffset) == 0x18, "OffsetData::baseOffset offset");

// Gives the cell-grid coordinate of a world position, 4096 units per cell.
inline std::int32_t FloorToCell(float a_position)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_position));
    return static_cast<std::int32_t>(a_position - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}

class TESForm
{
public:
    virtual ~TESForm();  // 00

    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0

    TESFileContainer sourceFiles;  // 08
};
static_assert(offsetof(TESForm, sourceFiles) == 0x8, "TESForm::sourceFiles offset");

class TESWorldSpace : public TESForm
{
public:
    // Searches the cell records of every source file for an editor ID and hands out the cell's coordinates.
    bool GetCellCoordsFromFileByEditorID(const char* a_editorID, std::int32_t& a_cellX, std::int32_t& a_cellY);  // compared: 0x30d450

    OffsetData*   GetOffsetData(TESFile* a_file);                                              // callee at 0x313020
    std::uint32_t GetIndexForCellCoord(TESFile* a_file, std::int32_t a_cellX, std::int32_t a_cellY);  // callee at 0x30cde0
};
