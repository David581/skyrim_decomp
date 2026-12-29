// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: the CompressedArchiveFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb9f70 CompressedArchiveFile::CompressedArchiveFile
// CI hash: 0xeb9f70 ??0CompressedArchiveFile@@QEAA@PEBDPEAVArchive@@III@Z
// Adapted bodies: CompressedArchiveFile::CompressedArchiveFile from src/f4staging/f4blk_141b50000_f_f4.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "CompressedArchiveFile_eb9f70.h"

// Reads the size the file has once it is unpacked and makes the buffer for the unpacked bytes.
CompressedArchiveFile::CompressedArchiveFile(const char* a_name, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize) :
    ArchiveFile(a_name, a_archive, a_offset, a_size, a_bufferSize),
    zStream(nullptr),
    uncompressedBuffer(nullptr),
    uncompressedFileSize(0),
    uncompressedBufferSize(0),
    uncompressedBufferPos(0),
    uncompressedBufferReadSize(0)
{
    SetFunctions(ReadNative_eb9f30, WriteNative_ebf7f0);
    ReadClamped(&uncompressedFileSize, sizeof(uncompressedFileSize));
    const std::size_t size = uncompressedFileSize < g_maxBufferSize_33017d4 ? uncompressedFileSize : g_maxBufferSize_33017d4;
    uncompressedBufferSize = static_cast<std::uint32_t>(size);
    uncompressedBuffer = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
    uncompressedBufferPos = 0;
    uncompressedBufferReadSize = 0;
}
