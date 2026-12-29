// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf80330 NiLookAtInterpolator::NiLookAtInterpolator
// CI hash: 0xf80330 ??0NiLookAtInterpolator@@QEAA@PEAVNiAVObject@@W4Axis@0@_N@Z
// Adapted bodies: NiLookAtInterpolator::NiLookAtInterpolator, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c30000_e_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiLookAtInterpolator_f80330.h"

// Creates an interpolator that turns the given axis to an object; it has no pose and no channels yet.
NiLookAtInterpolator::NiLookAtInterpolator(NiAVObject* a_lookAt, Axis a_axis, bool a_flip) :
    flags(0),
    lookAt(a_lookAt),
    transformValue(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380)
{
    SetFlip(a_flip);
    SetAxis(a_axis);
    interpolators[0] = nullptr;
    interpolators[1] = nullptr;
    interpolators[2] = nullptr;
}
