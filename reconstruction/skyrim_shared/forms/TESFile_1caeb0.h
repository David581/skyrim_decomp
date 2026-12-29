// Source exposure: mixed (community headers, CrashLogger PDB names, 2013 symbol map, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this unit uses
// TESFile::CloseTES: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::fileName, TESFile::path, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile, BSSystemFile::ErrorCode, BSSystemFile::DeleteFileA: SYMBOLS(tesv-2013-map); identification at 0xec0250 is inferred from its one call of the system's file deletion
// TESFile::DeleteFromDisk, BSSystemFile::kNone, kMaxPath, kFileMemoryContext, a_path: GUESS(low)
// TESFile::lastError, TESFile::threadSafeParent, TESFile::threadSafeFileMap, TESFile::lockedFile, TESFile::formUserDataBitArray, TESFile::formVersionBitArray, TESFile::formIDBitArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFile, TESBitArrayFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// TESFile::unk018, TESFile::unk020, TESFile::unk028, TESFile::unk029: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSystemFile
{
public:
    enum ErrorCode
    {
        kNone = 0
    };

    static ErrorCode DeleteFileA(const char* a_path);  // 0xec0250
};

class BSFile;

class TESBitArrayFile;

class TESFile
{
public:
    static constexpr std::size_t kMaxPath = 260;

    bool CloseTES(bool a_force);  // 0x1cac40
    bool DeleteFromDisk();        // compared: 0x1caeb0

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
    char fileName[kMaxPath];        // 058
    char path[kMaxPath];            // 15C
};
static_assert(offsetof(TESFile, fileName) == 0x58, "TESFile::fileName offset");
static_assert(offsetof(TESFile, path) == 0x15C, "TESFile::path offset");
