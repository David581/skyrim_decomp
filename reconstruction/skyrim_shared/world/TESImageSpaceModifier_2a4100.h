// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, sibling sources).
// Code origin: original; reconstructed from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// g_crossfadeInstance, g_nextCrossfadeInstance, g_crossfadeDuration, g_crossfadeElapsed: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::Apply, TESImageSpaceModifier::ApplyCrossFade: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "ImageSpaceModifierInstance.h"

extern ImageSpaceModifierInstance* g_crossfadeInstance;
extern ImageSpaceModifierInstance* g_nextCrossfadeInstance;
extern float g_crossfadeDuration;
extern float g_crossfadeElapsed;

class TESImageSpaceModifier
{
public:
    ImageSpaceModifierInstanceForm* Apply(float a_strength, NiAVObject* a_target);  // callee at 0x2a3940
    void ApplyCrossFade(float a_fadeDuration);                                      // compared: 0x2a4100
};
