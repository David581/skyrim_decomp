// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSIRagdollContactListenerModifierSingleton, BSIRagdollContactListenerModifierSingleton::BSIRagdollContactListenerModifierSingleton, BSIRagdollContactListenerModifierSingleton::~BSIRagdollContactListenerModifierSingleton: SYMBOLS(tesv-2013-map)
// BSIRagdollContactListenerModifierSingleton::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class BSIRagdollContactListenerModifierSingleton
{
protected:
    // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
    BSIRagdollContactListenerModifierSingleton();
    // Defined elsewhere in the image; the scalar deleting destructor calls it.
    virtual ~BSIRagdollContactListenerModifierSingleton();
};
static_assert(sizeof(BSIRagdollContactListenerModifierSingleton) == 8, "BSIRagdollContactListenerModifierSingleton size");
