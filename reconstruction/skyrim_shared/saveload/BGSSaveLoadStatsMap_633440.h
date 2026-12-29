// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies; layout, sizes and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_f_o2.cpp:717
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_d_o2.cpp:105 (the name of the compared function, in a comment there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_d_f4.cpp:59 (the names of its parameters)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d002c0.cpp:479 (the class, its members and BuildStatsMap)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:871 (OutputStats)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_e_f4.cpp:259 resembles BSFile::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSSaveLoadStatsMap::CloseFile, from this project's unit of 0x633600 (reconstruction/skyrim_shared/saveload/BGSSaveLoadStatsMap_633600.cpp)
// BGSSaveLoadStatsMap: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// CloseFile: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BGSSaveLoadStatsMap_633600.h
// OutputSaveLoadStats, apSaveFileName, auiOutputStats, BuildStatsMap, OutputStats, MiscSaveStats, pFile, uiOutputStats, SavedFormData, MiscSaveStat, ENUM_FORM_ID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFile: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, fileName, result, ioSize, trueFilePos, fileSize, virtualAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// a_name, a_mode, a_bufferSize, a_flag, a_size, g_txtExtension17f709c, g_openVerb1906c64: GUESS(low)
// _access, DeleteFileA, ShellExecuteA, a_path, a_window, a_verb, a_file, a_parameters, a_directory, a_show: GUESS(low); the C runtime and Win32 functions of these names, which the image imports
// NiTMap, NiTMapBase: from skyrim_shared/actors/TESActorBase_1dd010.h; BSSimpleList: from bscore/BSSimpleList_3033e0.h; NiFile, NiFile::OpenMode: from bssystem/NiFile_eadb20.h; MemoryManager: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3033e0.h"
#include "bscore/MemoryManager.h"
#include "bssystem/NiFile_eadb20.h"
#include "skyrim_shared/actors/TESActorBase_1dd010.h"

class SavedFormData;
struct MiscSaveStat;
enum ENUM_FORM_ID : std::int32_t;

extern "C" __declspec(dllimport) int __cdecl     _access(const char* a_path, int a_mode);
extern "C" __declspec(dllimport) int __stdcall   DeleteFileA(const char* a_path);  // external: 0x17c8160
extern "C" __declspec(dllimport) void* __stdcall ShellExecuteA(
    void* a_window, const char* a_verb, const char* a_file, const char* a_parameters, const char* a_directory, int a_show);  // external: 0x17c8840

extern const char g_txtExtension17f709c[];  // external: 0x17f709c
extern const char g_openVerb1906c64[];      // external: 0x1906c64

// A file of the game. Partial view: its other virtual functions are left out. The merged header
// unmapped/support/HavokStreambufFactory_3ff190.h declares the constructor with the mode as a plain number.
class BSFile : public NiFile
{
public:
    BSFile(const char* a_name, OpenMode a_mode, std::uint32_t a_bufferSize, bool a_flag);  // external: 0xebe730
    ~BSFile() override;                                                                    // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool          useAuxBuffer;       // 048
    std::uint8_t* auxBuffer;          // 050
    std::int32_t  auxTrueFilePos;     // 058
    std::uint32_t auxBufferMinIndex;  // 05C
    std::uint32_t auxBufferMaxIndex;  // 060
    char          fileName[260];      // 064
    std::uint32_t result;             // 168
    std::uint32_t ioSize;             // 16C
    std::uint32_t trueFilePos;        // 170
    std::uint32_t fileSize;           // 174
    bool          virtualAlloc;       // 178
};
static_assert(offsetof(BSFile, fileName) == 0x64, "BSFile::fileName offset");
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

// Counts how much room the forms take in a saved game and writes the numbers to a text file. The key of the map is the
// type of the forms. The class is packed: the game deletes one with a size of 0x3C bytes, which is no multiple of eight.
#pragma pack(push, 4)
class BGSSaveLoadStatsMap : public NiTMap<ENUM_FORM_ID, BSSimpleList<SavedFormData*>*>
{
public:
    explicit BGSSaveLoadStatsMap(std::uint32_t auiOutputStats) : pFile(nullptr), uiOutputStats(auiOutputStats) {}
    ~BGSSaveLoadStatsMap() override;  // 00, external: 0x6332f0

    // Writes the numbers of the saved game in memory to a text file and shows it.
    static void OutputSaveLoadStats(const char* apSaveFileName, std::uint32_t auiOutputStats);  // compared: 0x633440

    BSSimpleList<MiscSaveStat*> MiscSaveStats;  // 20
    BSFile*                     pFile;          // 30
    std::uint32_t               uiOutputStats;  // 38, which forms to list

protected:
    // Closes the text file, if one is open, by deleting its object; also a function of its own at 0x633600.
    void CloseFile()
    {
        delete pFile;
        pFile = nullptr;
    }

    void BuildStatsMap();  // external: 0x633c40
    void OutputStats();    // external: 0x634210
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveLoadStatsMap, MiscSaveStats) == 0x20, "BGSSaveLoadStatsMap::MiscSaveStats offset");
static_assert(offsetof(BGSSaveLoadStatsMap, uiOutputStats) == 0x38, "BGSSaveLoadStatsMap::uiOutputStats offset");
static_assert(sizeof(BGSSaveLoadStatsMap) == 0x3C, "BGSSaveLoadStatsMap size");
