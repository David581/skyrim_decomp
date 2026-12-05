// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14bc3c0 VirtualMachine::Function14bc3c0
// Adapted bodies: none
#include "VirtualMachine_14bc3c0.h"

bool VirtualMachine::Function14bc3c0(BSScript::Object* const* a_current, BSScript::Object* const* a_incoming, void* a_runner, bool* a_locked)
{
    *a_locked = false;
    if (*a_current != *a_incoming) {
        if (*a_incoming != nullptr) {
            (*a_incoming)->UnlockForRunning(a_runner);
        }
        if (*a_current != nullptr) {
            if ((*a_current)->TryLockForRunning(a_runner)) {
                *a_locked = true;
            } else {
                return false;
            }
        }
    }
    return true;
}
