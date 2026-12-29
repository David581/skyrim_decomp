// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x7ea080 Renormalize7ea080
// CI hash: 0x7ea080 ?Renormalize7ea080@@YAXAEAUCinfoRotation@@@Z
// Adapted bodies: none.
#include "FreeFunction_7ea080.h"

// Removes the drift from a rotation of a settings record: packs it, renormalizes it and unpacks it again.
void Renormalize7ea080(CinfoRotation& a_rotation)
{
    PackedRotation7ea080 packed;
    _mm_store_ps(packed.x.quad, a_rotation.x.GetQuad());  // Havok vectors are four-float SSE values
    _mm_store_ps(packed.y.quad, a_rotation.y.GetQuad());  // the same for the second row
    _mm_store_ps(packed.z.quad, a_rotation.z.GetQuad());  // the same for the third row
    packed.Renormalizeaa4160();
    a_rotation.x = packed.x;
    a_rotation.y = packed.y;
    a_rotation.z = packed.z;
}
