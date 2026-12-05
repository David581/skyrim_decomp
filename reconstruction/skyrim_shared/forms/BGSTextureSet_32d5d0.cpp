// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x32d5d0 BGSTextureSet::UnClone3D
// Adapted bodies: none in this file; the included reconstruction/bscore/AutoMemContext.h states its own sibling resemblance.
#include "BGSTextureSet_32d5d0.h"

void BGSTextureSet::UnClone3D(TESObjectREFR* reference)
{
    AutoMemContext context(kTextureSetContext);
    TESBoundObject::UnClone3D(reference);
}
