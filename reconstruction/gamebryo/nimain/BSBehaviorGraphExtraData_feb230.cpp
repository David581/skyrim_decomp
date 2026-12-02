// Source exposure: mixed (the pinned image listing; community PDB declarations; Fallout 4 PDB symbol names).
// Code origin: original reconstruction from the pinned image listing.
// 0xfeb230 BSBehaviorGraphExtraData::~BSBehaviorGraphExtraData
// CI hash: 0xfeb230 ??1BSBehaviorGraphExtraData@@UEAA@XZ
// Adapted bodies: none
#include "BSBehaviorGraphExtraData_feb230.h"

// Destroys BSBehaviorGraphExtraData: releases GraphPath at offset 0x18 and invokes the NiExtraData destructor
// (differs from the CrashLogger PDB constructor prototype because the function destroys a member and tail-calls the base destructor).
BSBehaviorGraphExtraData::~BSBehaviorGraphExtraData() noexcept
{
}
