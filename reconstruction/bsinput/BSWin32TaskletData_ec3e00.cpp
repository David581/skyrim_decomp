// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0xec3e00 BSWin32TaskletData::~BSWin32TaskletData
// Adapted bodies: none
#include "BSWin32TaskletData_ec3e00.h"

#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

BSWin32TaskletData::~BSWin32TaskletData()
{
    // Acquire the spin lock before clearing the tasklet pointer.
    while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {
        Sleep(0);
    }
    // Order subsequent writes after acquiring the spin lock.
    _mm_mfence();
    if (taskletData != nullptr) {
        taskletData = nullptr;
    }
    lock = 0;
    // Publish the cleared tasklet pointer and lock release.
    _mm_mfence();
}
