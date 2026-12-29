// Source exposure: mixed (CrashLogger PDB names; community headers; sibling names through the included merged header; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x662f00 INISettingCollection::ReadFromFile_140326510
// CI hash: 0x662f00 ?ReadFromFile_140326510@INISettingCollection@@QEAA_NPEBD@Z
#include "INISettingCollection_662f00.h"

#include <cstring>

#include "../../bscore/AutoMemContext.h"

// Remembers the name of the INI file, or clears it when none is given, and reads all settings from that file.
bool INISettingCollection::ReadFromFile_140326510(const char* a_fileName)
{
    AutoMemContext context(kSettingMemory);
    if (a_fileName != nullptr) {
        if (a_fileName != subKey) {
            strcpy_s(subKey, sizeof(subKey), a_fileName);
        }
    } else {
        subKey[0] = 0;
    }

    const bool opened = OpenHandle(false);
    if (opened) {
        ReadAllSettings();
        CloseHandle();
    }
    return opened;
}
