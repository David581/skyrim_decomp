// Near miss: 92.31% | register-schedule
// Source exposure: binary-analysis (the pinned image listing; class names from the image's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x159c6a0 BSWin32SaveDataSystemUtility::DeleteSaveFile
// Adapted bodies: none
#include "include/159c6a0/BSWin32SaveDataSystemUtility_159c6a0.h"

void BSWin32SaveDataSystemUtility::DeleteSaveFile(const char* filePath, const char* saveName)
{
    DeleteFileA(filePath);
    BSSaveDataEvent event(saveName, 0, 0, std::unique_ptr<SaveEventDetail>());
    eventSource.Dispatch(&event);
}
