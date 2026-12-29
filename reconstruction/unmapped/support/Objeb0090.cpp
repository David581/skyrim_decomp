// Source exposure: mixed (the pinned image listing; the C runtime's public declaration of _splitpath_s).
// Code origin: original reconstruction from the pinned image listing; the import and the four buffers it fills are named now.
// SPDX-License-Identifier: CC0-1.0
// 0xeb0090 Objeb0090::Objeb0090
// CI hash: 0xeb0090 ??0Objeb0090@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "Objeb0090.h"

#include <cstdlib>

// Splits a path into its parts.
Objeb0090::Objeb0090(const char* a_path) : unk303(false)
{
    _splitpath_s(a_path, drive, kDriveSize, folder, kPartSize, name, kPartSize, extension, kPartSize);
}
