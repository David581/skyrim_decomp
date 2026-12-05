// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CursorMenu: EXE_RTTI
// ControlMap, PopInputContext, PushInputContext: CRASHLOGGER_PDB(59818@2026.10.24)
// CursorMenu::ResetCursorContext, ControlMap::HasEntryFor, kCursorContext, MenuNameTable, cursorEntry, unk000, g_controlMap31a5690, g_menuNames32048d0: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint32_t kCursorContext = 9;

class ControlMap
{
public:
    bool PopInputContext(std::uint32_t context);
    void PushInputContext(std::uint32_t context);
    bool HasEntryFor(const void* entry);
};

struct MenuNameTable
{
    std::uint64_t unk000[0x30];
    // 180
    std::uint64_t cursorEntry;
};

extern ControlMap*    g_controlMap31a5690;
extern MenuNameTable* g_menuNames32048d0;

class CursorMenu
{
public:
    static void ResetCursorContext();  // compared: 0x92a220
};
