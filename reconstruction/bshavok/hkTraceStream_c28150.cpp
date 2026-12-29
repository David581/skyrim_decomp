// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written after the merged 0xb1d0f0 (bshavok/hkbGeneratorTransitionEffectInternalState_b1d0f0), which creates another class the same way
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc28150 hkTraceStream::Create
// CI hash: 0xc28150 ?Create@hkTraceStream@@SAPEAV1@XZ
// Adapted bodies: hkTraceStream::Create, from 0xb1d0f0 (bshavok/hkbGeneratorTransitionEffectInternalState_b1d0f0).
#include "hkTraceStream_c28150.h"

// Makes a new trace stream without a target in the calling thread's heap.
hkTraceStream* hkTraceStream::Create()
{
    return new hkTraceStream;
}
