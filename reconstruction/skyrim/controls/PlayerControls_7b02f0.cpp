// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7b02f0 PlayerControls::ApplyPendingHandlerChanges
// Cookbook: 0x7b02f0 47
// Adapted bodies: none
#include "PlayerControls_7b02f0.h"

void PlayerControls::ApplyPendingHandlerChanges()
{
    for (PendingHandlerChange* change = pendingHandlerChanges.First(); change != pendingHandlerChanges.Past(); ++change) {
        if (change->addHandler) {
            RegisterHandler(change->handler, change->highPriority);
        } else {
            UnregisterHandler(change->handler);
        }
    }
    pendingHandlerChanges.Empty();
}
