// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the BSFile body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_4_f4.cpp:226
// NiFile, NiBinaryStream: EXE_RTTI
// BSFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bufferAllocSize, bufferReadSize, buffer, file, mode, isGood: CRASHLOGGER_PDB(59818@2026.10.24)
// set_endian_swap, a_doSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FileExists: CRASHLOGGER_PDB(59818@2026.10.24)
// Open: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, unk178, readFn, writeFn, a_name, a_mode, a_bufferSize, a_textMode, a_create: GUESS(low)
// bufferPos: GUESS(low); CommonLibSSE-NG calls this NiFile member pos
// useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, result, ioSize, trueFilePos, fileSize, fileName, kReadOnly, kWriteOnly, kAppendOnly, OpenMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// The base stream: a position and the two calls that move the bytes.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

    void set_endian_swap(bool a_doSwap);  // callee at 0xebf7a0

    std::uint64_t unk08;    // 08
    void*         readFn;   // 10
    void*         writeFn;  // 18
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

    NiFile();             // callee at 0xeaddf0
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
    BSFile(const char* a_name, OpenMode a_mode, std::size_t a_bufferSize, bool a_textMode);  // compared: 0xebe730

    bool Open(bool a_create, bool a_textMode);  // callee at 0xebece0
    bool FileExists();                          // callee at 0xebf720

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
