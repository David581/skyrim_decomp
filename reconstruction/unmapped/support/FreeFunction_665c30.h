// Source exposure: mixed (pinned listing and community declarations via the preferences header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Capture_665c30, g_num20b6470, g_path20b6458, g_format1914ea0, g_format1914eb0, g_format1914ec0, g_capture3331f40, CaptureManager_665c30, Format_665c30, Notify_665c30, GetPreferences_665c30, SavePreferences_665c30, output, mode, path, message, preferences, Request_665c30, kCapture, kSpecialMode: GUESS(low) STANDIN; names inferred from use
// From bsmain/INIPrefSettingCollection_cede70.h
// INIPrefSettingCollection: EXE_RTTI
// OpenHandle, CloseHandle, WriteAllSettings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSubKey: GUESS(low)
// strcpy_s: OBSERVED; imported function
#pragma once

#include <cstddef>
#include <cstring>

#include "bsmain/INIPrefSettingCollection_cede70.h"

struct CaptureManager_665c30;

inline void SavePreferences_665c30(INIPrefSettingCollection& preferences, const char* path)
{
    if (path && preferences.OpenHandle(true)) {
        preferences.WriteAllSettings();
        preferences.CloseHandle();
    }
}

extern const char g_format1914ea0[];
extern const char g_format1914eb0[];
extern const char g_format1914ec0[];
extern unsigned g_num20b6470;
extern const char* g_path20b6458;
extern CaptureManager_665c30 g_capture3331f40;

int Format_665c30(char*, std::size_t, const char*, ...);  // callee at 0x118990
void Request_665c30(CaptureManager_665c30*, unsigned, const char*, unsigned);  // callee at 0x100e6d0
void Notify_665c30(const char*, const char*, bool);  // callee at 0x991a30
INIPrefSettingCollection* GetPreferences_665c30();  // callee at 0x1b5310

void Capture_665c30(const char* output, unsigned mode);
