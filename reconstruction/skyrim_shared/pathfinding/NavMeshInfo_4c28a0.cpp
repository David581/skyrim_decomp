// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4c28a0 NavMeshInfo::~NavMeshInfo
// CI hash: 0x4c28a0 ??1NavMeshInfo@@QEAA@XZ
// Adapted bodies: none
#include "NavMeshInfo_4c28a0.h"

// Clears unk110 of the object that unk28 points to, when unk28 is set, then calls ReleaseLinks.
// The owner stays NavMeshInfo: the listing shows no other class, and the callee has no public name.
NavMeshInfo::~NavMeshInfo() noexcept
{
    if (unk28) {
        unk28->unk110 = 0;
    }
    ReleaseLinks();
}
