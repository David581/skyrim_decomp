// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout, sizes and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_f_o2.cpp:717
// 0x633440 BGSSaveLoadStatsMap::OutputSaveLoadStats
// Adapted bodies: BGSSaveLoadStatsMap::OutputSaveLoadStats, from the cited line (CC0-1.0)
// map, path: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPathCapacity, kFileBufferSize, kExistenceOnly, kShowWindow: GUESS(low)
#include "BGSSaveLoadStatsMap_633440.h"

#include <cstring>

namespace
{
    constexpr std::size_t   kPathCapacity = 260;            // the longest path that Win32 takes
    constexpr std::uint32_t kFileBufferSize = 0x2800;  // how much text is gathered before it is written
    constexpr int           kExistenceOnly = 0;        // _access: only ask whether the file is there
    constexpr int           kShowWindow = 5;           // ShellExecuteA: show the window (SW_SHOW)
}

// The file is made anew each time; the program that the system has for text files opens it.
void BGSSaveLoadStatsMap::OutputSaveLoadStats(const char* apSaveFileName, std::uint32_t auiOutputStats)
{
    BGSSaveLoadStatsMap map(auiOutputStats);
    char                path[kPathCapacity];
    strcpy_s(path, sizeof(path), apSaveFileName);
    strcat_s(path, sizeof(path), g_txtExtension17f709c);
    if (_access(path, kExistenceOnly) != -1) {
        DeleteFileA(path);
    }

    map.pFile = new BSFile(path, NiFile::kWriteOnly, kFileBufferSize, false);
    map.BuildStatsMap();
    map.OutputStats();
    map.CloseFile();

    ShellExecuteA(nullptr, g_openVerb1906c64, path, nullptr, nullptr, kShowWindow);
}
