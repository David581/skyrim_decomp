// Source exposure: binary-analysis (pinned image listing).
// Code origin: original from local binary analysis
// SPDX-License-Identifier: CC0-1.0
// ReleaseRuntimeSynchronization, g_runtimeLock, g_runtimeHandle, RTL_CRITICAL_SECTION: GUESS(medium); cleanup of a shared lock and an optional handle
// DeleteCriticalSection, CloseHandle: OBSERVED; pinned import records
#pragma once

struct RTL_CRITICAL_SECTION;

extern RTL_CRITICAL_SECTION g_runtimeLock;
extern void* g_runtimeHandle;

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(RTL_CRITICAL_SECTION* section);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* handle);

extern "C" void ReleaseRuntimeSynchronization();
