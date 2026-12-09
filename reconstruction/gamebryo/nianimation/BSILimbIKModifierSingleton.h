// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSILimbIKModifierSingleton, BSILimbIKModifierSingleton::BSILimbIKModifierSingleton, BSILimbIKModifierSingleton::~BSILimbIKModifierSingleton: SYMBOLS(tesv-2013-map)
// BSILimbIKModifierSingleton::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class BSILimbIKModifierSingleton
{
protected:
    // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
    BSILimbIKModifierSingleton();
    // Defined elsewhere in the image; the scalar deleting destructor calls it.
    virtual ~BSILimbIKModifierSingleton();
};
static_assert(sizeof(BSILimbIKModifierSingleton) == 8, "BSILimbIKModifierSingleton size");
