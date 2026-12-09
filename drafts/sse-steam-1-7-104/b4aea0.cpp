// Near miss: 74.13% | other
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb4aea0 hkpEntity::AddContactListener
// Adapted bodies: none
#include "include/b4aea0/ExtendedListeners_b4aea0.h"

void hkpEntity::AddContactListener(hkpContactListener* a_listener)
{
    const int freeSlot = contactListeners.FindIndex(nullptr);
    if (freeSlot < 0) {
        contactListeners.Append(a_listener);
    } else {
        contactListeners.data[freeSlot] = a_listener;
    }
}
