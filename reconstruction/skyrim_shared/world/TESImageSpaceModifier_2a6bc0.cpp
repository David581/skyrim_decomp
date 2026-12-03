// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, 2013 map symbols, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: NiPointer::~NiPointer in the unit header is similar to the sibling files cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a6bc0 TESImageSpaceModifier::TESImageSpaceModifier
// CI hash: 0x2a6bc0 ??0TESImageSpaceModifier@@QEAA@XZ
#include "TESImageSpaceModifier_2a6bc0.h"

// Zeroes the form data, sets its defaults and marks the built-in get-hit modifier temporary.
TESImageSpaceModifier::TESImageSpaceModifier()
{
    AutoMemContext context(0x21);
    formType = 0x5A;
    std::memset(&data, 0, sizeof(data));
    data.animatable = false;
    data.duration = 1.0f;
    data.useTargetForRadialBlur = false;
    data.radialBlurCenter.x = 0.5f;
    data.radialBlurCenter.y = 0.5f;
    data.dof.useTarget = false;
    data.dof.flags = 0;
    if (this == &g_defaultGetHitIMod) {
        MakeTemporary();
    }
}
