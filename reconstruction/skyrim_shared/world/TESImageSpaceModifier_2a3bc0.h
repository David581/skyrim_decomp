// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, sibling sources).
// Code origin: original; reconstructed from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::ApplyFromMagic: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "ImageSpaceModifierInstance.h"

class TESImageSpaceModifier
{
public:
    ImageSpaceModifierInstanceForm* ApplyFromMagic(float a_strength, NiAVObject* a_target);  // compared: 0x2a3bc0
};
