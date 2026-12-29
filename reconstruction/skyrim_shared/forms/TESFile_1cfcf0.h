// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESFile::unk018, TESFile::unk020, TESFile::unk029, TESFile::file, NiFile, NiFile::seek, a_offset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::unk000, TESFile::unk024, TESFile::unk028, TESFile::unk02A, NiFile::Unk_01, NiFile::Unk_02, NiFile::Unk_03, NiFile::Unk_04, NiFile::Unk_05: GUESS(low)
// TESFile::SeekRaw, a_origin, g_threadSafeFiles: GUESS(low); as in the merged skyrim_shared/forms/TESFile.h
// Smaller, a_left, a_right: GUESS(low)
// Adapted bodies: Smaller is the same short helper as in the sibling file cited below (CC0-1.0), which was not opened; the compared body is original
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431
#pragma once

#include <cstddef>
#include <cstdint>

// The file object a plugin is read through; only the slot used here has its name.
class NiFile
{
public:
    virtual ~NiFile();                                                 // 00
    virtual void Unk_01();                                             // 01
    virtual void Unk_02();                                             // 02
    virtual void Unk_03();                                             // 03
    virtual void Unk_04();                                             // 04
    virtual void Unk_05();                                             // 05
    virtual void seek(std::int32_t a_offset, std::uint32_t a_origin);  // 06
};

// Whether plugin files are read through their memory copies; at 0x2077fe8.
extern bool g_threadSafeFiles;

class TESFile
{
public:
    void SeekRaw(std::int32_t a_offset, std::uint32_t a_origin);  // compared: 0x1cfcf0

    std::uint8_t  unk000[0x18];  // 000
    void*         unk018;        // 018; the memory copy of the file
    std::uint32_t unk020;        // 020; the size of the copy
    std::uint32_t unk024;        // 024; the position in the copy
    std::uint8_t  unk028;        // 028
    bool          unk029;        // 029; whether the copy is used instead of the file
    std::uint8_t  unk02A[0xE];   // 02A
    NiFile*       file;          // 038
};
static_assert(offsetof(TESFile, unk018) == 0x18, "TESFile::unk018 offset");
static_assert(offsetof(TESFile, unk029) == 0x29, "TESFile::unk029 offset");
static_assert(offsetof(TESFile, file) == 0x38, "TESFile::file offset");
