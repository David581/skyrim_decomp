// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x629ba0 BGSSaveLoadManager::Function629ba0
// Adapted bodies: none
#include "BGSSaveLoadManager_629ba0.h"

void BGSSaveLoadManager::Function629ba0(char* a_stamp)
{
    FILETIME now;
    CurrentFileTime61f430(&now);
    SYSTEMTIME parts;
    FileTimeToSystemTime(&now, &parts);
    FormatBuffer118990(a_stamp, 0x104, g_stampFormat190b328, parts.wYear, parts.wMonth, parts.wDay, parts.wHour,
        parts.wMinute, parts.wSecond);
}
