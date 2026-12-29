// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: the same form as this change's unit for 0x1d250 (BSCriticalSection_1d250.cpp); the global and its users come from this listing
// SPDX-License-Identifier: CC0-1.0
// g_streamLock331c580: GUESS(low)
// BSCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); as in BSCriticalSection_1d250.h
#pragma once

#include "BSCriticalSection_1d250.h"

// NiStream_ee3f50.h declares this global as CRITICAL_SECTION, which has no constructor or destructor.
extern BSCriticalSection g_streamLock331c580;
