// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x435b70 BSFaceGenModelExtraData::Function435b70
// Adapted bodies: none
#include "BSFaceGenModelExtraData_435b70.h"

void BSFaceGenModelExtraData::Function435b70(std::uint32_t a_index, const BSFixedString& a_name)
{
    names[a_index].Copy(a_name);
}
