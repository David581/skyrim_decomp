// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32d5d0 BGSTextureSet::UnClone3D
// Adapted bodies: none in this file; the included reconstruction/bscore/AutoMemContext.h states its own sibling resemblance.
#include "BGSTextureSet_32d5d0.h"

void BGSTextureSet::UnClone3D(TESObjectREFR* reference)
{
    AutoMemContext context(kTextureSetContext);
    TESBoundObject::UnClone3D(reference);
}
