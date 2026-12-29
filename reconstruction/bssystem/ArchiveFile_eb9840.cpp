// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CrashLogger PDB names).
// Code origin: the ArchiveFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeb9840 ArchiveFile::ArchiveFile
// CI hash: 0xeb9840 ??0ArchiveFile@@QEAA@PEBDPEAVArchive@@III@Z
// Adapted bodies: ArchiveFile::ArchiveFile from src/f4staging/f4blk_141b50000_e_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "ArchiveFile_eb9840.h"

// Takes a place in the archive, makes the read buffer and, when asked to, fills it at once.
ArchiveFile::ArchiveFile(const char* a_name, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize)
{
    if (a_name) {
        strcpy_s(fileName, sizeof(fileName), a_name);
    }
    buffer = nullptr;
    archive = a_archive;
    archiveOffset = a_offset;
    fileSize = a_size;
    SetFunctions(ReadNative_eb97c0, WriteNative_ebf7f0);
    char* const data = GetBuffer();
    if (a_bufferSize == kWholeFile || archive->HasNames()) {
        bufferReadSize = ReadFromArchive(data, bufferAllocSize, 0);
        if (archive->HasNames()) {
            // the name in front of the file: its length in one byte, then its letters
            const std::uint32_t length = static_cast<std::uint8_t>(buffer[bufferPos]);
            memcpy(fileName, buffer + 1 + bufferPos, length);
            fileName[length] = 0;
            bufferPos += length + 1;
            trueFilePos = length + 1;
        }
    }
}
