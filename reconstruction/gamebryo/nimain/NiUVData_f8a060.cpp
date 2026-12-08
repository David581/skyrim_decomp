// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf8a060 NiUVData::dtor_deleting
// CI hash: 0xf8a060 ??_GNiUVData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiUVData_f8a060.h"

// The compared function is the scalar deleting destructor the compiler emits around this body.
NiUVData::~NiUVData()
{
    if (uOffsetKeys) {
        const KeyDeleter deleter = NiFloatKey::GetKeyDeleter(uOffsetKeyType);
        deleter(uOffsetKeys);
    }
    if (vOffsetKeys) {
        const KeyDeleter deleter = NiFloatKey::GetKeyDeleter(vOffsetKeyType);
        deleter(vOffsetKeys);
    }
    if (uTilingKeys) {
        const KeyDeleter deleter = NiFloatKey::GetKeyDeleter(uTilingKeyType);
        deleter(uTilingKeys);
    }
    if (vTilingKeys) {
        const KeyDeleter deleter = NiFloatKey::GetKeyDeleter(vTilingKeyType);
        deleter(vTilingKeys);
    }
}
