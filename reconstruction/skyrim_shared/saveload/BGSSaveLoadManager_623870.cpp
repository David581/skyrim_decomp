// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x623870 BGSSaveLoadManager::AnySaveExists623870
// Adapted bodies: none
#include "BGSSaveLoadManager_623870.h"

#include <cstring>

bool BGSSaveLoadManager::AnySaveExists623870()
{
    char pattern[0x104];
    GetSaveDataSystemUtility()->GetSaveFolder(pattern, 0);
    strcat_s(pattern, sizeof(pattern), g_anyNamePattern17f5d58);
    strcat_s(pattern, sizeof(pattern), g_saveFileExtension1b51d18);
    return GetSaveDataSystemUtility()->Function159ab20() &&
        GetSaveDataSystemUtility()->FindSaveFile(pattern, nullptr, nullptr) != 0;
}
