// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x159ca60 BSWin32SaveDataSystemUtility::CreateSaveDirectory
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159ca60.h"

#include <string.h>

// Builds the save folder path into the caller's MAX_PATH buffer and creates it.
void BSWin32SaveDataSystemUtility::CreateSaveDirectory(char* path, bool perCharacter)
{
    strcpy_s(path, 0x104, saveRoot332e070);
    strcat_s(path, 0x104, perCharacter ? characterSavesFolder2077cd8 : savesFolder2077cc0);
    CreateFolderPath662760(path, 0);
}
