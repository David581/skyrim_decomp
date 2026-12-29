// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc45020 hkaSkeletonMapperData::hkaSkeletonMapperData
// CI hash: 0xc45020 ??0hkaSkeletonMapperData@@QEAA@XZ
// Adapted bodies: none known; the resemblance the origin check reports is named in the header.
#include "hkaSkeletonMapperData_c45020.h"

// An empty mapping between two skeletons that are not set.
hkaSkeletonMapperData::hkaSkeletonMapperData() :
    skeletonA(nullptr),
    skeletonB(nullptr),
    keepUnmappedLocal(true)
{
    extractedMotionMapping.SetIdentity();
}
