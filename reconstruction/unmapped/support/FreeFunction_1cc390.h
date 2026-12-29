// Source exposure: mixed (pinned image listing, CrashLogger names and layout through the included header).
// Code origin: adapted from the traversal in skyrim_shared/forms/TESFile_1cc4e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// HasMaster1cc390, file, name, node, found: GUESS(low); same list as CheckMastersPresent at 0x1cc4e0
// _stricmp: OBSERVED; imported comparison
// TESFile, MasterListNode: from TESFile_1cc4e0.h, labelled there
#pragma once

#include "skyrim_shared/forms/TESFile_1cc4e0.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
bool HasMaster1cc390(const TESFile* file, const char* name);
