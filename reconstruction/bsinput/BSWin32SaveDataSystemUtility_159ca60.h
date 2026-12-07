// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SaveDataSystemUtility: EXE_RTTI
// BSWin32SaveDataSystemUtility::CreateSaveDirectory: CRASHLOGGER_PDB(59818@2026.10.24)
// saveRoot332e070, savesFolder2077cc0, characterSavesFolder2077cd8, CreateFolderPath662760: GUESS(low)
#pragma once

#include <cstdint>

// Root folder the save paths are built under.
extern char saveRoot332e070[0x104];
// Folder names appended to the root: the plain save folder and the per-character one.
extern const char* savesFolder2077cc0;
extern const char* characterSavesFolder2077cd8;

void CreateFolderPath662760(const char* path, std::uint32_t options);

class BSWin32SaveDataSystemUtility
{
public:
    void CreateSaveDirectory(char* path, bool perCharacter);
};
