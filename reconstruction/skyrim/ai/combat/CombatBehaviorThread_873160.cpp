// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x873160 CombatBehaviorThread::Abort
// CI hash: 0x873160 ?Abort@CombatBehaviorThread@@QEAAXXZ
// Adapted bodies: none.
#include "CombatBehaviorThread_873160.h"

// Marks the thread and its children as aborted, clears the first flag and queues the thread with its
// controller unless it is suspended.
void CombatBehaviorThread::Abort()
{
    if (failState != FailState::kAborted)
    {
        SetAborted();
    }
    flags &= ~kFlag0;
    if (!HasFlag(kSuspendedBit))
    {
        controller->QueueThread(this);
    }
}
