// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the member names of the merged GMemoryFile.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GMemoryFile, GMemoryFile::GMemoryFile: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the constructor at 0x120fb0
// filePath, fileData, fileSize, fileIndex: GUESS(low); as in the merged GMemoryFile.h
// valid, a_path, a_data, a_size: GUESS(low)
// RefBase_e9bd40, Stringcfc860: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_e9bd40.h"
#include "unmapped/support/Stringcfc860.h"

// A file whose bytes lie in memory. The merged GMemoryFile.h has the same members, but its base and its string have no
// constructor.
class GMemoryFile : public RefBase_e9bd40
{
public:
    GMemoryFile(const char* a_path, const std::uint8_t* a_data, std::int32_t a_size);  // compared: 0x120fb0
    ~GMemoryFile() override;  // 00

    Stringcfc860        filePath;   // 10
    const std::uint8_t* fileData;   // 18
    std::int32_t        fileSize;   // 20
    std::int32_t        fileIndex;  // 24
    bool                valid;      // 28
};
static_assert(offsetof(GMemoryFile, filePath) == 0x10, "GMemoryFile::filePath offset");
static_assert(offsetof(GMemoryFile, fileData) == 0x18, "GMemoryFile::fileData offset");
static_assert(offsetof(GMemoryFile, fileSize) == 0x20, "GMemoryFile::fileSize offset");
static_assert(offsetof(GMemoryFile, fileIndex) == 0x24, "GMemoryFile::fileIndex offset");
static_assert(offsetof(GMemoryFile, valid) == 0x28, "GMemoryFile::valid offset");
static_assert(sizeof(GMemoryFile) == 0x30, "GMemoryFile size");
