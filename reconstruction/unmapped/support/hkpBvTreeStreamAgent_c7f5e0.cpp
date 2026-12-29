// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc7f5e0 hkpBvTreeStreamAgent_c7f5e0::hkpBvTreeStreamAgent_c7f5e0
// CI hash: 0xc7f5e0 ??0hkpBvTreeStreamAgent_c7f5e0@@QEAA@AEBUhkpCdBody@@0AEBUhkpCollisionInput_c7f5e0@@PEAVhkpContactMgr@@@Z
// Adapted bodies: none.
#include "hkpBvTreeStreamAgent_c7f5e0.h"

// Makes an agent that has no child agents yet and an empty box.
hkpBvTreeStreamAgent_c7f5e0::hkpBvTreeStreamAgent_c7f5e0(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput_c7f5e0& a_input,
    hkpContactMgr* a_manager) :
    hkpCollisionAgent_c7f5e0(a_manager)
{
    dispatcher = a_input.dispatcher;
    aabbMin = _mm_setzero_ps();  // the box is kept as two whole vectors
    aabbMax = _mm_setzero_ps();  // the box is kept as two whole vectors
    Init_c9caf0(entries);
}
