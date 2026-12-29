// Source exposure: mixed (CrashLogger PDB names; community headers, through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from JobThread_ebde40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSJobs::JobThread, BSJobs::JobThread::ThreadProc: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included JobThread_ebde40.h
// a_thread, ScrapHeap, a_manager, a_name, g_threadHeapName1a42638, g_jobThreadHook3301898: GUESS(low)
// GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of MemoryManager there
// WaitForSingleObject, a_handle, a_milliseconds: GUESS(low); named after the system function with these arguments
#pragma once

#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "JobThread_ebde40.h"

class ScrapHeap;

// Finds the scrap heap of the running thread, and makes one with the given name when there is none; callee at 0xcdd7e0, declared only.
// The merged bscore/ThreadScrapHeap_cdd7e0.h has it as a member of its own view of the manager.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, const char* a_name);

extern const char g_threadHeapName1a42638[];  // constant text in the image, not copied here

// Called with the thread when it starts, if the game has set it.
extern void (*g_jobThreadHook3301898)(void* a_thread);

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
