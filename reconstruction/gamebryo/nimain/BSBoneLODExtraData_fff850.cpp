// Source exposure: mixed (the pinned image listing; community PDB declarations; Fallout 4 PDB symbol names).
// Code origin: original reconstruction from the pinned image listing.
// 0xfff850 BSBehaviorGraphExtraData::~BSBehaviorGraphExtraData
// CI hash: 0xfff850 ??1BSBehaviorGraphExtraData@@UEAA@XZ
// Adapted bodies: none
#include "BSBoneLODExtraData_fff850.h"

// Destroys BSBehaviorGraphExtraData: releases GraphPath at offset 0x18 and invokes the NiExtraData base destructor
// (owner is BSBehaviorGraphExtraData per CrashLogger PDB and FO4 layout rather than the file's guessed BSBoneLODExtraData;
// differs from the CrashLogger PDB constructor prototype because the function destroys a member and tail-calls the base destructor).
BSBehaviorGraphExtraData::~BSBehaviorGraphExtraData() noexcept
{
}
