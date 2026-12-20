// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing and CrashLogger PDB names.
// SPDX-License-Identifier: GPL-3.0-only
// 0x86e2a0 CombatBehaviorController::RemoveThread
// Adapted bodies: none
#include "CombatBehaviorController.h"

// Removes the first matching behavior thread from the controller's thread list.
void CombatBehaviorController::RemoveThread(CombatBehaviorThread* a_thread)
{
    const std::uint32_t index = threads.Find(a_thread);
    if (index != ThreadArray<CombatBehaviorThread*>::kNoIndex) {
        threads.EraseAt(index);
    }
}
