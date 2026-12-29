// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the member names of the merged GMemoryFile.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x120fb0 GMemoryFile::GMemoryFile
// CI hash: 0x120fb0 ??0GMemoryFile@@QEAA@PEBDPEBEH@Z
// Adapted bodies: none
#include "GMemoryFile_120fb0.h"

// Starts at the first byte; the file is valid when it has a path, a block and a size.
GMemoryFile::GMemoryFile(const char* a_path, const std::uint8_t* a_data, std::int32_t a_size) :
    filePath(a_path), fileData(a_data), fileSize(a_size), fileIndex(0)
{
    valid = a_path && a_data && a_size > 0 ? true : false;
}
