// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: the CompressedArchiveFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_f_f4.cpp:115
// NiFile, NiBinaryStream: EXE_RTTI
// BSFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bufferAllocSize, bufferReadSize, buffer, file, mode, isGood: CRASHLOGGER_PDB(59818@2026.10.24)
// CompressedArchiveFile, ArchiveFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReadFn, WriteFn, readFn, writeFn, ReadNative_eb9f30, WriteNative_ebf7f0, SetFunctions, ReadClamped, ReadUnclamped, g_maxBufferSize_33017d4, unk08, unk180, unk188: GUESS(low)
// bufferPos: GUESS(low); CommonLibSSE-NG calls this NiFile member pos
// a_name, a_archive, a_offset, a_size, a_bufferSize, a_buffer, a_readFn, a_writeFn, a_stream, a_count, a_elemSizes, a_elemCount: GUESS(low)
// zStream, uncompressedBuffer, uncompressedFileSize, uncompressedBufferSize, uncompressedBufferPos, uncompressedBufferReadSize: GUESS(low); not declared under this name and scope in the cited sources
// useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, result, ioSize, trueFilePos, fileSize, fileName, OpenMode, kReadOnly, kWriteOnly, kAppendOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class NiBinaryStream;

// The two calls that move the bytes of a stream, in the machine's own byte order.
using ReadFn = std::uint32_t(NiBinaryStream* a_stream, void* a_buffer, std::uint32_t a_count, std::uint32_t* a_elemSizes, std::uint32_t a_elemCount);
using WriteFn = std::uint32_t(NiBinaryStream* a_stream, const void* a_buffer, std::uint32_t a_count, std::uint32_t* a_elemSizes, std::uint32_t a_elemCount);

ReadFn  ReadNative_eb9f30;    // function at 0xeb9f30
WriteFn WriteNative_ebf7f0;   // function at 0xebf7f0

// The base stream: a position and the two calls that move the bytes.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    void SetFunctions(ReadFn* a_readFn, WriteFn* a_writeFn)
    {
        readFn = a_readFn;
        writeFn = a_writeFn;
    }

    std::uint64_t unk08;    // 08
    ReadFn*       readFn;   // 10
    WriteFn*      writeFn;  // 18
};

// A buffered file.
class NiFile : public NiBinaryStream
{
public:
    enum OpenMode
    {
        kReadOnly = 0,
        kWriteOnly = 1,
        kAppendOnly = 2
    };

    NiFile();
    ~NiFile() override;

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;   // 24
    std::uint32_t bufferPos;        // 28
    char*         buffer;           // 30
    void*         file;             // 38
    std::int32_t  mode;             // 40
    bool          isGood;           // 44
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

// A file on disk that can keep a second read buffer.
class BSFile : public NiFile
{
public:
    BSFile();
    ~BSFile() override;

    bool          useAuxBuffer;       // 48
    void*         auxBuffer;          // 50
    std::int32_t  auxTrueFilePos;     // 58
    std::uint32_t auxBufferMinIndex;  // 5C
    std::uint32_t auxBufferMaxIndex;  // 60
    char          fileName[260];      // 64
    std::uint32_t result;             // 168
    std::uint32_t ioSize;             // 16C
    std::uint32_t trueFilePos;        // 170
    std::uint32_t fileSize;           // 174
    bool          unk178;             // 178
};
static_assert(offsetof(BSFile, fileName) == 0x64, "BSFile::fileName offset");
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

class Archive;

// A file inside an archive.
class ArchiveFile : public BSFile
{
public:
    ArchiveFile(const char* a_name, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);  // callee at 0xeb9840
    ~ArchiveFile() override;

    Archive*      unk180;  // 180
    std::uint32_t unk188;  // 188
};
static_assert(sizeof(ArchiveFile) == 0x190, "ArchiveFile size");

// The largest read buffer.
extern std::uint32_t g_maxBufferSize_33017d4;

// A compressed file inside an archive.
class CompressedArchiveFile : public ArchiveFile
{
public:
    CompressedArchiveFile(const char* a_name, Archive* a_archive, std::uint32_t a_offset, std::uint32_t a_size, std::uint32_t a_bufferSize);  // compared: 0xeb9f70

    std::uint32_t ReadUnclamped(void* a_buffer, std::uint32_t a_count);  // callee at 0xec4d20

    // Reads at most the bytes left before the end of the file and moves the position on.
    std::uint32_t ReadClamped(void* a_buffer, std::uint32_t a_count)
    {
        const std::uint32_t end = fileSize;
        if (trueFilePos + a_count > end) {
            if (trueFilePos > end) {
                trueFilePos = end;
                a_count = 0;
            } else {
                a_count = end - trueFilePos;
            }
        }
        const std::uint32_t read = ReadUnclamped(a_buffer, a_count);
        trueFilePos += read;
        return read;
    }

    void*         zStream;                     // 190
    char*         uncompressedBuffer;          // 198
    std::uint32_t uncompressedFileSize;        // 1A0
    std::uint32_t uncompressedBufferSize;      // 1A4
    std::uint32_t uncompressedBufferPos;       // 1A8
    std::uint32_t uncompressedBufferReadSize;  // 1AC
};
static_assert(offsetof(CompressedArchiveFile, uncompressedFileSize) == 0x1A0, "CompressedArchiveFile::uncompressedFileSize offset");
