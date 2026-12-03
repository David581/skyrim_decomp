// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x2a4400 TESImageSpaceModifier::RemoveCrossfade
// Adapted bodies: none; the list layout follows reconstruction/bscore/BSSimpleList_1d08f0.h, and the origin check reports NiPointer::NiPointer and NiPointer::~NiPointer as similar to the sibling files cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906
#include "TESImageSpaceModifier_2a4400.h"

void TESImageSpaceModifier::RemoveCrossfade(float a_fadeDuration)
{
    g_crossfadeDuration = a_fadeDuration;
    g_crossfadeElapsed = 0.0f;
    if (g_crossfadeInstance) {
        NiPointer<ImageSpaceModifierInstance> temp(g_crossfadeInstance);
        g_TES->modifiers.Remove(temp);
    }
    if (g_nextCrossfadeInstance) {
        g_crossfadeInstance = g_nextCrossfadeInstance;
        g_crossfadeInstance->flags &= ~2u;
        g_crossfadeInstance->flags |= 4u;
    } else {
        g_crossfadeInstance = nullptr;
    }
    g_nextCrossfadeInstance = nullptr;
}
