// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xfc1c50 NiPSysCollider::LinkObject
#include "NiPSysCollider_fc1c50.h"

void NiPSysCollider::LinkObject(NiStream& stream)
{
    NiObject::LinkObject(stream);
    spawnModifier = stream.GetObjectFromLinkID();
    manager = stream.GetObjectFromLinkID();
    NiPSysCollider* resolved = static_cast<NiPSysCollider*>(stream.GetObjectFromLinkID());
    NiPSysCollider* previous = next;
    if (previous != resolved) {
        if (resolved) {
            // Atomically increment reference count for the newly assigned collider.
            _InterlockedIncrement(&resolved->refCount);
        }
        next = resolved;
        if (previous) {
            // Atomically decrement reference count and destroy when reaching zero.
            long count = _InterlockedDecrement(&previous->refCount);
            if (count == 0) {
                previous->DeleteThis();
            }
        }
    }
}
