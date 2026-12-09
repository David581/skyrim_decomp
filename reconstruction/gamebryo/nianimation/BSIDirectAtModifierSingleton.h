// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSIDirectAtModifierSingleton, BSIDirectAtModifierSingleton::BSIDirectAtModifierSingleton, BSIDirectAtModifierSingleton::~BSIDirectAtModifierSingleton: SYMBOLS(tesv-2013-map)
// BSIDirectAtModifierSingleton::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class BSIDirectAtModifierSingleton
{
protected:
    // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
    BSIDirectAtModifierSingleton();
    // Defined elsewhere in the image; the scalar deleting destructor calls it.
    virtual ~BSIDirectAtModifierSingleton();
};
static_assert(sizeof(BSIDirectAtModifierSingleton) == 8, "BSIDirectAtModifierSingleton size");
