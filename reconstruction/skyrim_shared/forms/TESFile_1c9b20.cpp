// Source exposure: mixed (CrashLogger PDB layout; community declarations; 2013 map names through the merged TESFile headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c9b20 TESFile::TESFile
// CI hash: 0x1c9b20 ??0TESFile@@QEAA@PEBD0IIPEAX@Z
// Adapted bodies: none
#include "TESFile_1c9b20.h"

#include <cstring>

// Opens the file and, when it is not empty, reads its header; the file is closed again afterwards, by force after an error.
TESFile::TESFile(const char* a_directory, const char* a_fileName, std::uint32_t a_cacheSize, std::uint32_t a_mode, void* a_unk5)
{
    reservedDecompressionBuffer = nullptr;
    reservedDecompressionBufferSize = 0;
    interiorCellOffsetData = nullptr;
    decompressedFormBuffer = nullptr;
    decompressedFormBufferSize = 0;
    firstCellOffset = 0;
    currCellOffset = 0;
    currCell = nullptr;
    threadSafeParent = nullptr;
    threadSafeFileMap = nullptr;
    lastError = 0;
    filesize = 0;
    fileOffset = 0;
    formoffset = 0;
    chunkoffset = 0;
    recordFlags = 0;
    masterPtrs = nullptr;
    lockedFile = nullptr;
    file = nullptr;
    unk028 = 1;
    unk029 = false;
    unk018 = 0;
    unk020 = 0;
    masterCount = 0;
    compileIndex = kNoIndex;
    currRefOffset = 0;
    saveFormOffset = 0;
    saveChunkOffset = 0;
    buffer = nullptr;
    bufferAllocSize = a_cacheSize ? a_cacheSize : kDefaultCacheSize;
    std::memset(&currentform, 0, sizeof(currentform));
    std::memset(&fileData, 0, sizeof(fileData));
    std::memset(&deletedFormTime, 0, sizeof(deletedFormTime));
    currentchunkID = 0;
    actualChunkSize = 0;
    std::memset(&header, 0, sizeof(header));
    header.nextFormID = kFirstFormID;
    header.version = kFileVersion;
    if (OpenInternal(a_directory, a_fileName, a_mode, false)) {
        bool failed = false;
        if (fileData.fileSizeHigh != 0 || fileData.fileSizeLow != 0) {
            if (ReadHeader(a_unk5) != 0) {
                failed = true;
            }
        }
        CloseTES(failed);
    }
}
