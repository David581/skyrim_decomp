// Source exposure: mixed (CrashLogger PDB layout; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and the CrashLogger PDB layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Fast floating point: the target takes the absolute value with a single-precision mask.
// Cookbook: 0x224ae0 48
// 0x224ae0 BSFadeNode::Function224ae0
// Adapted bodies: none known. The header's NiPoint3 member-wise constructor follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:104 (MIT); that body was not opened.
#include "BSFadeNode_224ae0.h"

// Guess: derives the fade distances from the loaded grid span and the node's
// size, then sets the fade range with the near distance a fixed share of the far one.
void BSFadeNode::Function224ae0(float gridSpan, bool includeObjectFade)
{
    const float fadeFar = SizedFadeFar(gridSpan, includeObjectFade);
    SetFadeRange(g_fadeNearRatio2077688 * fadeFar, fadeFar);
}
