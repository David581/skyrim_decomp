// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x435b70 BSFaceGenModelExtraData::SetBoneName
// Adapted bodies: none
#include "BSFaceGenModelExtraData_435b70.h"

void BSFaceGenModelExtraData::SetBoneName(std::uint32_t a_index, const BSFixedString& a_name)
{
    boneNames[a_index].Copy(a_name);
}
