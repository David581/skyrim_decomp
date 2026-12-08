// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x284660 TESObjectREFR::Function284660
// Adapted bodies: none
#include "TESObjectREFR_284660.h"

void TESObjectREFR::Function284660(void* a_first, void* a_second)
{
    RefTaskBuilder builder(this);
    builder.Run(a_first, this, a_second);
}
