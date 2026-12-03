// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a4100 TESImageSpaceModifier::ApplyCrossFade
// CI hash: 0x2a4100 ?ApplyCrossFade@TESImageSpaceModifier@@QEAAXM@Z
#include "TESImageSpaceModifier_2a4100.h"

// Replaces the running crossfade instance with a new instance of this modifier.
void TESImageSpaceModifier::ApplyCrossFade(float a_fadeDuration)
{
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
    g_nextCrossfadeInstance = Apply(0.0f, nullptr);
    g_nextCrossfadeInstance->flags |= 2u;
    g_crossfadeDuration = a_fadeDuration;
    g_crossfadeElapsed = 0.0f;
}
