// Source exposure: mixed (community declarations; CrashLogger PDB names and names from the 2013 symbol map through the included headers; the pinned image listing).
// Code origin: adapted from HavokArray2d1050 (reconstruction/bscore/HavokPtr2d1050.h), the same array with its elements on the heap; the storage and the counted pointer are the merged templates of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd7e80 HavokSmallArray<hkRefPtr<hkReferencedObject>, 1>::~HavokSmallArray<hkRefPtr<hkReferencedObject>, 1>
// CI hash: 0xbd7e80 ??1?$HavokSmallArray@V?$hkRefPtr@VhkReferencedObject@@@@$00@@QEAA@XZ
// Adapted bodies: HavokSmallArray::~HavokSmallArray and HavokSmallArray::Clear, from HavokArray2d1050 in reconstruction/bscore/HavokPtr2d1050.h; BSTSmallArrayHeapAllocator::GetData and hkRefPtr::~hkRefPtr, in the included headers, which name their sources
#include "HavokSmallArray_bd7e80.h"

// A small array of references to Havok objects with room for one inside; the body is in the template.
template HavokSmallArray<hkRefPtr<hkReferencedObject>, 1>::~HavokSmallArray();
