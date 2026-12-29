// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShowLimitedRaceMenu_1409797B0_0: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::ShowLimitedRaceMenu_1409797B0_0
// g_limitedRaceMenuFlag: GUESS(low)
// Adapted bodies: none
#pragma once

// Set while the race menu offers only the limited choice.
extern bool g_limitedRaceMenuFlag;  // 0x3258470

// Opens the race menu with the limited choice.
void ShowLimitedRaceMenu_1409797B0_0();  // compared: 0x96a7e0
