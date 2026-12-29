// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the loop over the tasks follows ReferenceProcessor_205510::QueueWaitingTasks of the merged bssystem/ReferenceProcessor_205510.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReferenceProcessor_205410::EndHold, from ReferenceProcessor_205510::QueueWaitingTasks in bssystem/ReferenceProcessor_205510.cpp (MIT)
// ReferenceProcessor_205410: STANDIN GUESS(low); the object of the merged ReferenceProcessor_205510 with one more member
// ReferenceProcessor_205410::EndHold, holds, i, stored, task: GUESS(low)
// ReferenceProcessor_205510, Task_205510, TaskPointer_205510, IOManager, g_ioManager331f570, tasks, lock: from ReferenceProcessor_205510.h, labelled there
#pragma once

#include <cstddef>

#include "ReferenceProcessor_205510.h"

// The processor with the count behind its lock, which the merged view leaves out.
class ReferenceProcessor_205410 : public ReferenceProcessor_205510
{
public:
    void EndHold();  // compared: 0x205410

    // volatile: changed only through the interlocked intrinsics
    volatile long holds;  // 20
};
static_assert(offsetof(ReferenceProcessor_205410, holds) == 0x20, "ReferenceProcessor_205410::holds offset");
