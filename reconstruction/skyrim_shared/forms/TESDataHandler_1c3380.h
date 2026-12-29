// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling sources through the origin check; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:55 resembles BSStaticStringT::~BSStaticStringT (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// TESDataHandler, FindModByFileName_14016D1B0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// RE::BSStaticStringT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged gamebryo/nianimation/FreeFunction_546910.h, here with Format
// SystemFile_1c3380, DataSystemUtility_1c3380, StaticSingleton, modFolder, Op15999d0: STANDIN GUESS(low); views of classes in the merged bssystem/LooseFileLocation_ed4da0.h and skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h
// GetSizeOnDisk, GetModFolder, FilePath_1c3380, SplitExt, Format, GetText, GetSize, DoGetSize, IsGood, buffer, text, length, maxLength, flags, handle, kStateBits, g_archivePathFormat17f6b78, g_archiveEnding2077c90, g_archiveEnding2077c98, unk008, unk009, unk00A, unk00C, unk010, unk430, unk438, unk440, unk448, unk450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESFile_1c9b20.h"

// A text that keeps its characters in the object.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    BSStaticStringT() : text(nullptr), length(0), maxLength(0) {}
    // NOTE: a quirk of the original. The pointer is cleared although the object ends here.
    ~BSStaticStringT()
    {
        if (text) {
            text = nullptr;
        }
    }

    void Format(const char* a_format, ...);  // callee at 0x1c9390

    // The text, or the empty text when there is none.
    const char* GetText() const { return text ? text : ""; }

    char          buffer[N];  // 000
    char*         text;       // 108
    std::uint16_t length;     // 110
    std::uint16_t maxLength;  // 112
};
using FilePath_1c3380 = BSStaticStringT<260>;
static_assert(sizeof(FilePath_1c3380) == 0x118, "FilePath_1c3380 size");

// Splits a file name into its name and its extension.
bool SplitExt(const char* a_file, FilePath_1c3380& a_name, FilePath_1c3380& a_extension);  // callee at 0xec10e0

// A file of the operating system that keeps the result of its last call in its flags.
class SystemFile_1c3380
{
public:
    static constexpr std::uint32_t kStateBits = 0x5FFFFFFF;

    SystemFile_1c3380(const char* a_path, std::uint32_t a_mode, std::uint32_t a_access, bool a_create, std::uint64_t a_sharing);  // callee at 0xebfd70
    ~SystemFile_1c3380();                                                                                                         // callee at 0xebfdc0

    // True while no call has failed.
    bool IsGood() const { return (flags & kStateBits) == 0; }

    // Reads the size and keeps the result; a file that is not good has none.
    void GetSize(std::uint64_t& a_size)
    {
        if (IsGood()) {
            const std::uint32_t result = DoGetSize(a_size);
            flags = (flags & ~kStateBits) | result;
        } else {
            a_size = 0;
        }
    }

    std::uint32_t DoGetSize(std::uint64_t& a_size);  // callee at 0xec0710

    std::uint32_t flags;   // 00
    void*         handle;  // 08
};

// Finds the game's data files and those of mods; the members up to the folder only.
class DataSystemUtility_1c3380
{
public:
    virtual ~DataSystemUtility_1c3380();  // 00

    // The folder of the mod files.
    const char* GetModFolder() const { return modFolder; }

    bool          unk008;          // 008
    bool          unk009;          // 009
    bool          unk00A;          // 00A
    std::uint32_t unk00C;          // 00C
    char          unk010[0x420];   // 010; starts as an empty text
    std::uint64_t unk430;          // 430
    std::uint32_t unk438;          // 438
    std::uint64_t unk440;          // 440
    std::uint64_t unk448;          // 448
    std::uint32_t unk450;          // 450
    char          modFolder[260];  // 454
};
static_assert(offsetof(DataSystemUtility_1c3380, modFolder) == 0x454, "DataSystemUtility_1c3380::modFolder offset");

struct StaticSingleton
{
    static DataSystemUtility_1c3380* Op15999d0();  // callee at 0x15999d0
};

extern const char  g_archivePathFormat17f6b78[];  // data at 0x17f6b78
extern const char* g_archiveEnding2077c90;        // data at 0x2077c90
extern const char* g_archiveEnding2077c98;        // data at 0x2077c98

class TESDataHandler
{
public:
    std::uint64_t GetSizeOnDisk(const char* a_fileName) const;  // compared: 0x1c3380

    // noexcept: the merged body at 0x1bd730 only walks the list of files and compares names with a C runtime function, so it cannot throw.
    TESFile* FindModByFileName_14016D1B0(const char* a_fileName) const noexcept;  // callee at 0x1bd730
};
