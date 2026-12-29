// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the merged unit gamebryo/nimain/BSPortal_213170.h, which cites community headers and momusdigital/f3_decomp@f5bac1b5).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2130a0 BGSPrimitivePlane::Func5_1401C1420
// CI hash: 0x2130a0 ?Func5_1401C1420@BGSPrimitivePlane@@QEAAPEAVBSOcclusionPlane@@XZ
// Adapted bodies: the compared body, after its look-alike 0x213170 (gamebryo/nimain/BSPortal_213170.cpp)
#include "BGSPrimitivePlane_2130a0.h"

// operator new: GUESS(low); the occlusion plane comes from the game heap
inline void* operator new(std::size_t a_bytes)
{
    return PortalHeapObject::operator new(a_bytes);
}

// Makes an occlusion plane at the origin with the width and height of the primitive.
BSOcclusionPlane* BGSPrimitivePlane::Func5_1401C1420()
{
    AutoMemContext memContext(kOcclusionContext);
    return new BSOcclusionPlane(NiPoint3Constants::ZERO, NiPoint2(bounds.x, bounds.z), NiMatrix3Constants::IDENTITY);
}
