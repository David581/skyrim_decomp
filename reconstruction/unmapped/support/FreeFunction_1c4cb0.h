// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included headers: community declarations, 2013 map names, run-time type information and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadPluginBSA: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionec10e0, a_path, a_name, a_ending, a_pluginPath, g_archiveNameFormat1c4cb0, g_archiveEnding2077c90, g_archiveEnding2077c98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStaticStringT_2fc9e0.h"
#include "../../bscore/Unlock118990.h"
#include "../../skyrim_shared/forms/TESDataHandler_1c3030.h"
#include "FreeFunction_1c3330.h"
#include "FreeFunction_1c4f30.h"

extern const char  g_archiveNameFormat1c4cb0[];  // external: 0x17f6b9c; joins a name and an ending
extern const char* g_archiveEnding2077c90;       // external: 0x2077c90; guess: what the name of a plugin's first archive ends in
extern const char* g_archiveEnding2077c98;       // external: 0x2077c98; guess: the same for its second archive

// Splits a path into the name of the file and its ending. The merged FreeFunction_ec10e0.h declares
// it for a stand-in string without a destructor; the strings here need theirs, so this is an overload of the same name.
bool Functionec10e0(const char* a_path, BSStaticStringT<260>& a_name, BSStaticStringT<260>& a_ending);  // callee at 0xec10e0

void LoadPluginBSA(const char* a_pluginPath);  // compared: 0x1c4cb0
