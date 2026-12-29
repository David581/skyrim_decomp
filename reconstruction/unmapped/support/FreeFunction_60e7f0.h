// Source exposure: mixed (the pinned image listing; through the included header, run-time type information, CrashLogger PDB names, community and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShutDownJobLists60e7f0, WaitForJobLists60e7f0, FreeJobLists60e7f0, kJobListCount, begin, end, a_lists, a_milliseconds, a_event: GUESS(low)
// JobListManager::ServingThread, JobListWithEvent, JobListArray, g_jobLists3220a10, g_jobLists3220a78: from bssystem/FreeFunction_60d740.h, which makes what is taken down here; labelled there
// Helper6e4c10, HelperEbb260: from unmapped/support/FreeFunction_60ebd0.h, labelled there
// SetEvent, WaitForSingleObjectEx, Sleep: OBSERVED; the names in the image's import table, declared here with plain types
#pragma once

#include "../../bssystem/FreeFunction_60d740.h"
#include "FreeFunction_60ebd0.h"

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

constexpr std::uint32_t kJobListCount = 13;

void ShutDownJobLists60e7f0();  // compared: 0x60e7f0
