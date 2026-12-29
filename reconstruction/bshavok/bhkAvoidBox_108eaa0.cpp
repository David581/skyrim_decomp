// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkAabbPhantom::Unk_2E (reconstruction/bshavok/bhkAabbPhantom_1083610.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x108eaa0 bhkAvoidBox_108eaa0::Unk_2E
// CI hash: 0x108eaa0 ?Unk_2E@bhkAvoidBox_108eaa0@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkAvoidBox_108eaa0.h"

// Clears the state of the box, remembers its corners and builds the Havok object from the wrapper's settings.
void bhkAvoidBox_108eaa0::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kPhantomMemoryContext);

    const bhkAabbPhantomCinfo_108eaa0* const info = static_cast<const bhkAabbPhantomCinfo_108eaa0*>(a_cinfo);
    unk74 = 0;
    boxOffset.quad = _mm_load_ps(g_zeroVector.quad);  // Havok vectors are four-float SSE values
    unk60.quad = _mm_load_ps(g_zeroVector.quad);  // Havok vectors are four-float SSE values
    unk70 = 0.0f;
    unk78 = false;
    offsetDoubled = false;
    box = info->aabb;
    AttachHavokObject(*this, new hkAvoidBox_108eaa0(info->aabb, info->collisionFilterInfo));
    Unk_31(a_cinfo);
}
