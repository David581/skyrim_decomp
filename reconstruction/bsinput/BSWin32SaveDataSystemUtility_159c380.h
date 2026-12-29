// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; the merged unit Archive_eb4ba0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWin32SaveDataSystemUtility, BSSaveDataSystemUtilityFile: EXE_RTTI
// CreateSaveDirectory, PrepareFileSavePath, Unk_03 to Unk_0E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unk_0E takes the file here, which the community class leaves out
// BSFile_159c380: STANDIN GUESS(low); the class is BSFile, whose merged header (bssystem/Archive_eb4ba0.h) lacks the functions called here
// Open, g_unknownText159c380: GUESS(low)
// Read, Resize, GetBuffer, a_path, a_mode, a_bufferSize, a_open, a_unk1, a_unk2, a_buffer, a_size, a_file: GUESS(low)
#pragma once

#include <cstdint>

#include "bssystem/Archive_eb4ba0.h"

// The text that stands in for a missing file name.
extern const char g_unknownText159c380[];

class BSFile_159c380 : public BSFile
{
public:
    BSFile_159c380(const char* a_path, std::uint32_t a_mode, std::uint32_t a_bufferSize, bool a_open);  // callee at 0xebe730
    ~BSFile_159c380() override;  // callee at 0xebeb50

    bool Open(std::uint32_t a_unk1, bool a_unk2);  // callee at 0xebece0
    std::uint32_t UpdateFileSize();                 // callee at 0xebe8d0

    // Reads single bytes and moves the position along.
    std::uint32_t Read(void* a_buffer, std::uint32_t a_size)
    {
        std::uint32_t componentSize = 1;
        const std::uint32_t bytesRead = _readFn(this, a_buffer, a_size, &componentSize, 1);
        _absoluteCurrentPos += bytesRead;
        return bytesRead;
    }
};

// A save file that is kept in memory.
class BSSaveDataSystemUtilityFile : public BSFile
{
public:
    virtual void Resize(std::uint32_t a_size);  // 13
    virtual void* GetBuffer();                  // 14
};

class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();                                                                               // 00
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);                                            // 01
    virtual int PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);  // 02
    virtual void Unk_03();                                                                                                 // 03
    virtual void Unk_04();                                                                                                 // 04
    virtual void Unk_05();                                                                                                 // 05
    virtual void Unk_06();                                                                                                 // 06
    virtual void Unk_07();                                                                                                 // 07
    virtual void Unk_08();                                                                                                 // 08
    virtual void Unk_09();                                                                                                 // 09
    virtual void Unk_0A();                                                                                                 // 0A
    virtual void Unk_0B();                                                                                                 // 0B
    virtual void Unk_0C();                                                                                                 // 0C
    virtual void Unk_0D();                                                                                                 // 0D
    virtual void Unk_0E(BSSaveDataSystemUtilityFile* a_file);                                                              // 0E; compared: 0x159c380
};
