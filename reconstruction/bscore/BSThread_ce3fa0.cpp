// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xce3fa0 BSThread::ctor
// Adapted bodies: none
#include "BSThread_ce3fa0.h"

BSThread::BSThread()
{
    InitializeCriticalSection(&lock);
    thread = nullptr;
    ownerThread = nullptr;
    threadID = 0;
    ownerThreadID = 0;
    initialized = false;
}
