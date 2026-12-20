// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x423ae0 BSFaceGenAnimationData::~BSFaceGenAnimationData
// CI hash: 0x423ae0 ??1BSFaceGenAnimationData@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSFaceGenAnimationData::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BSFaceGenAnimationData_423ae0.h"

// Does its own cleanup, then destroys the members at 0x180, 0x160, 0x140, 0x120, 0x100 and 0xe0 and the ones before them, then hands over to NiExtraData.
BSFaceGenAnimationData::~BSFaceGenAnimationData()
{
    Function4249c0();
    unk228->Function246fe0();
}
