// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61e230 Function61e230
// CI hash: 0x61e230 ?Function61e230@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_61e230.h"

// The allocation context of this function.
constexpr std::uint32_t kSaveLoadContext = 0x5B;

// Adds every global variable to the table.
inline void AddGlobals(FileTable* a_files)
{
    // The helper takes any table, so it asks for one first.
    if (a_files) {
        TESDataHandler_61e230* const handler = g_dataHandler219ded8;
        for (BSTArrayIterator<TESForm*> form = handler->formArrays[kGlobalFormType].Begin(); form != handler->formArrays[kGlobalFormType].End(); ++form) {
            a_files->Add(*form, 0);
        }
    }
}

// Adds the global variables to the save manager's table of forms and sets the calendar's raw days.
void Function61e230()
{
    MemoryContextScope context(kSaveLoadContext);
    AddGlobals(&g_saveLoadGame3223e18->files);
    g_calendar21a05d0->SetRawDaysPassed();
}
