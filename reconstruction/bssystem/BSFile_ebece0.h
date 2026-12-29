// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: the Open body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_5_f4.cpp:183
// NiFile, NiBinaryStream: EXE_RTTI
// BSFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bufferAllocSize, bufferReadSize, buffer, file, mode, isGood: CRASHLOGGER_PDB(59818@2026.10.24)
// Open, CheckIsGood: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FreeBuffer, unk08, unk178, readFn, writeFn, a_create, a_textMode, a_file, a_name, a_format: GUESS(low)
// bufferPos: GUESS(low); CommonLibSSE-NG calls this NiFile member pos
// kReadText_1a42c08, kReadBinary_1a30c84, kWriteText_1a42c0c, kWriteBinary_1a413c4, kAppendText_1a42c10, kAppendBinary_1a413c0, kCreateText_1a42c14, kCreateBinary_1a413bc: GUESS(low)
// useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, result, ioSize, trueFilePos, fileSize, OpenMode, kReadOnly, kWriteOnly, kAppendOnly, fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl fopen_s(void** a_file, const char* a_name, const char* a_format);
extern "C" __declspec(dllimport) int __cdecl fclose(void* a_file);

// The open formats, named after their use; the text form and the binary form of each.
extern const char kReadText_1a42c08[];
extern const char kReadBinary_1a30c84[];
extern const char kWriteText_1a42c0c[];
extern const char kWriteBinary_1a413c4[];
extern const char kAppendText_1a42c10[];
extern const char kAppendBinary_1a413c0[];
extern const char kCreateText_1a42c14[];
extern const char kCreateBinary_1a413bc[];

// The base stream: a position and the two calls that move the bytes.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();  // 00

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

    NiFile();
    ~NiFile() override;

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;   // 24
    std::uint32_t bufferPos;        // 28
    char*         buffer;           // 30
    void*         file;             // 38
    std::int32_t  mode;             // 40
    bool          isGood;           // 44

    void FreeBuffer();  // callee at 0xebeae0
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

// A file on disk that can keep a second read buffer.
class BSFile : public NiFile
{
public:
    bool Open(bool a_create, bool a_textMode);  // compared: 0xebece0
    void CheckIsGood();                         // callee at 0xebf9f0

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
