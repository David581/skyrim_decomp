// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the strings are plain character pointers here, and the layout follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSLog::CycleLog from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp:109
// 0xff9f50 BSLog::CycleLog
// CI hash: 0xff9f50 ?CycleLog@BSLog@@QEAAXXZ
#include "BSLog_ff9f50.h"

#include <cstring>

// Closes the log, moves the older ones up by one number and starts a new file.
void BSLog::CycleLog()
{
    BSSpinLockGuard guard(kBufferLock);
    bool cycled = false;
    if (bFileOpen) {
        WriteEntry(g_logCycledClosed_1a71618, true);
        kLog = BSSystemFile();
        bFileOpen = false;
        cycled = true;
    }
    if (!bFolderExists) {
        CreateFolders_ffaa40(sLogPath);
        bFolderExists = true;
    }
    char destination[260];
    if (uiLogsToKeep > 1) {
        const char* name = sLogName;
        const char* path = sLogPath;
        MakeLogFilename(path, name, uiLogsToKeep - 1, destination);
        BSSystemFile::DeleteFile_ec0250(destination);
        for (std::int32_t i = uiLogsToKeep - 2; i >= 0; --i) {
            char source[260];
            const char* name = sLogName;
            const char* path = sLogPath;
            MakeLogFilename(path, name, i, source);
            BSSystemFile::RenameFile_ec02b0(source, destination, true);
            strcpy_s(destination, sizeof(destination), source);
        }
    } else {
        FormatString(destination, sizeof(destination), g_logPathFormat_1a71640, sLogPath, sLogName);
    }
    kLog = BSSystemFile(destination, kWrite, kCreateAlways, false, 0);
    if (kLog.IsGood()) {
        bFileOpen = true;
        char message[260];
        if (cycled) {
            FormatString(message, sizeof(message), g_logCycledOpenFormat_1a71650, sLogName, g_logPlatform_1a7164c);
        } else {
            FormatString(message, sizeof(message), g_logOpenedFormat_1a71668, sLogName, g_logPlatform_1a7164c);
        }
        WriteEntry(message, false);
    } else {
        kLog = BSSystemFile();
    }
}
