// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLimbIKModifierCastInfo, BSLimbIKModifierCastInfo::BSLimbIKModifierCastInfo, BSLimbIKModifierCastInfo::~BSLimbIKModifierCastInfo: SYMBOLS(tesv-2013-map)
// BSLimbIKModifierCastInfo::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class BSLimbIKModifierCastInfo
{
public:
    // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
    BSLimbIKModifierCastInfo();
    // Defined elsewhere in the image; the scalar deleting destructor calls it.
    virtual ~BSLimbIKModifierCastInfo();
};
static_assert(sizeof(BSLimbIKModifierCastInfo) == 8, "BSLimbIKModifierCastInfo size");
