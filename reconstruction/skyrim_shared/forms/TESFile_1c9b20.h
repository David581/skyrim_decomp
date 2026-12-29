// Source exposure: mixed (CrashLogger PDB layout; community declarations; 2013 map names through the merged TESFile headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout follows generated/crashlogger_pdb/types/TESFile.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, FORM_1c9b20, WIN32_FIND_DATAA_1c9b20, FILETIME_1c9b20: CRASHLOGGER_PDB(59818@2026.10.24); the members of TESFile and of these types too; the last three have a suffix here
// CloseTES: SYMBOLS(tesv-2013-map); as in the merged TESFile_1cac40.h
// FileList_1c9b20, OpenInternal, ReadHeader, FileHeader_1c9b20, kDefaultCacheSize, kFileVersion, kFirstFormID, kNoIndex, item, next: GUESS(low)
// TESFile::unk018, TESFile::unk028, TESFile::unk029, TESFile::unk2E8, TESFile::unk2EA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
// TESFile::unk020: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 64 bits wide there, two 32-bit halves here
// g_threadSafeFiles: GUESS(low); the name of the merged TESFile_1cd5f0.h
// Function1d0ea0, unk024, a_file, a_parent, a_fileName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_10d710.h"

bool Function1d0ea0(const char* a_fileName);  // callee at 0x1d0ea0

// Whether plugin files are read through their memory copies.
extern bool g_threadSafeFiles;  // data at 0x2077fe8

class BSFile;
class TESBitArrayFile;
class TESObjectCELL;

// A list that keeps its first node in the owner. The merged BSSimpleList headers have it without a constructor.
template <class T>
class FileList_1c9b20
{
public:
    FileList_1c9b20() : item(nullptr), next(nullptr) {}
    ~FileList_1c9b20();  // callees at 0x1d08f0, 0x1d07f0 and 0x1d0870

    T*               item;  // 00
    FileList_1c9b20* next;  // 08
};

struct OpenGroup_1c9b20;
struct MasterData_1c9b20;

// The header of a record.
struct FORM_1c9b20
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};
static_assert(sizeof(FORM_1c9b20) == 0x18, "FORM size");

struct FILETIME_1c9b20
{
    std::uint32_t lowDateTime;   // 0
    std::uint32_t highDateTime;  // 4
};

// What the system tells about a file.
struct WIN32_FIND_DATAA_1c9b20
{
    std::uint32_t   fileAttributes;         // 000
    FILETIME_1c9b20 creationTime;           // 004
    FILETIME_1c9b20 lastAccessTime;         // 00C
    FILETIME_1c9b20 lastWriteTime;          // 014
    std::uint32_t   fileSizeHigh;           // 01C
    std::uint32_t   fileSizeLow;            // 020
    std::uint32_t   reserved0;              // 024
    std::uint32_t   reserved1;              // 028
    char            fileName[260];          // 02C
    char            alternateFileName[14];  // 130
};
static_assert(sizeof(WIN32_FIND_DATAA_1c9b20) == 0x140, "WIN32_FIND_DATAA size");

// The numbers of the file's first record.
struct FileHeader_1c9b20
{
    float         version;     // 0
    std::uint32_t formCount;   // 4
    std::uint32_t nextFormID;  // 8
};

// A plugin file.
class TESFile
{
public:
    static constexpr std::uint32_t kDefaultCacheSize = 0x10000;
    static constexpr std::uint32_t kFirstFormID = 0x800;
    static constexpr std::uint8_t  kNoIndex = 0xFF;
    static constexpr float         kFileVersion = 1.71f;

    TESFile(const char* a_directory, const char* a_fileName, std::uint32_t a_cacheSize, std::uint32_t a_mode, void* a_unk5);  // compared: 0x1c9b20
    TESFile(const TESFile* a_file, std::uint32_t a_cacheSize);  // compared: 0x1cf970

    bool         OpenInternal(const char* a_directory, const char* a_fileName, std::uint32_t a_mode, bool a_lock);  // callee at 0x1ca490
    std::int32_t ReadHeader(const TESFile* a_parent);  // callee at 0x1caf90; 0 when it went well
    bool         CloseTES(bool a_force);    // callee at 0x1cac40

    std::uint32_t                      lastError;                        // 000
    TESFile*                           threadSafeParent;                 // 008
    void*                              threadSafeFileMap;                // 010
    std::uint64_t                      unk018;                           // 018
    std::uint32_t                      unk020;                           // 020
    std::uint32_t                      unk024;                           // 024
    std::uint8_t                       unk028;                           // 028
    bool                               unk029;                           // 029
    BSFile*                            lockedFile;                       // 030
    BSFile*                            file;                             // 038
    TESBitArrayFile*                   formUserDataBitArray;             // 040
    TESBitArrayFile*                   formVersionBitArray;              // 048
    TESBitArrayFile*                   formIDBitArray;                   // 050
    char                               fileName[260];                    // 058
    char                               path[260];                        // 15C
    std::uint8_t*                      buffer;                           // 260
    std::uint32_t                      bufferAllocSize;                  // 268
    std::uint32_t                      firstCellOffset;                  // 26C
    std::uint32_t                      currCellOffset;                   // 270
    TESObjectCELL*                     currCell;                         // 278
    std::uint32_t                      currRefOffset;                    // 280
    FORM_1c9b20                        currentform;                      // 284
    std::uint32_t                      currentchunkID;                   // 29C
    std::uint32_t                      actualChunkSize;                  // 2A0
    std::uint32_t                      filesize;                         // 2A4
    std::uint32_t                      fileOffset;                       // 2A8
    std::uint32_t                      formoffset;                       // 2AC
    std::uint32_t                      chunkoffset;                      // 2B0
    FORM_1c9b20                        saveform;                         // 2B4
    std::uint32_t                      saveFormOffset;                   // 2CC
    std::uint32_t                      saveChunkOffset;                  // 2D0
    FileList_1c9b20<OpenGroup_1c9b20>  openGroups;                       // 2D8
    std::uint8_t                       unk2E8;                           // 2E8
    bool                               isBigEndian;                      // 2E9
    std::uint8_t                       unk2EA;                           // 2EA
    WIN32_FIND_DATAA_1c9b20            fileData;                         // 2EC
    FileHeader_1c9b20                  header;                           // 42C
    std::uint32_t                      recordFlags;                      // 438
    FileList_1c9b20<char>              masters;                          // 440
    FileList_1c9b20<MasterData_1c9b20> mastersData;                      // 450
    std::uint32_t                      masterCount;                      // 460
    TESFile**                          masterPtrs;                       // 468
    FILETIME_1c9b20                    deletedFormTime;                  // 470
    std::uint8_t                       compileIndex;                     // 478
    std::uint16_t                      smallFileCompileIndex;            // 47A
    BSString                           createdBy;                        // 480
    BSString                           summary;                          // 490
    std::uint8_t*                      decompressedFormBuffer;           // 4A0
    std::uint32_t                      decompressedFormBufferSize;       // 4A8
    void*                              reservedDecompressionBuffer;      // 4B0
    std::uint32_t                      reservedDecompressionBufferSize;  // 4B8
    void*                              interiorCellOffsetData;           // 4C0
};
static_assert(offsetof(TESFile, openGroups) == 0x2D8, "TESFile::openGroups offset");
static_assert(offsetof(TESFile, createdBy) == 0x480, "TESFile::createdBy offset");
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");
