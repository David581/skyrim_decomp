// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names, through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xed7f90 CacheDrive_ed7f90::StartCaching
// CI hash: 0xed7f90 ?StartCaching@CacheDrive_ed7f90@@QEAA_NAEBVTaskPointer_ed7f90@1@I@Z
// kNoTimeLimit: GUESS(low)
// Adapted bodies: none
#include "CacheDrive_ed7f90.h"

// The new thread takes the place of the old one, which ends when nobody else holds it.
bool CacheDrive_ed7f90::StartCaching(const TaskPointer_ed7f90& a_task, std::uint32_t a_priority)
{
    constexpr unsigned long kNoTimeLimit = 0xFFFFFFFF;
    if (impl.ptr) {
        WaitForSingleObject(impl.ptr->finished.handle, kNoTimeLimit);
    }
    if (enabled) {
        impl = new Impl(this, a_task, a_priority);
        impl.ptr->Begin();
    }
    return enabled;
}
