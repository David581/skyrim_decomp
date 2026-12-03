// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, 2013 map symbols, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a3940 TESImageSpaceModifier::Apply
// CI hash: 0x2a3940 ?Apply@TESImageSpaceModifier@@QEAAPEAVImageSpaceModifierInstanceForm@@MPEAVNiAVObject@@@Z
#include "TESImageSpaceModifier_2a3940.h"

// Starts a new instance of this modifier and appends it to the active list.
ImageSpaceModifierInstanceForm* TESImageSpaceModifier::Apply(float a_strength, NiAVObject* a_target)
{
    AutoMemContext context(0x21);
    ImageSpaceModifierInstanceForm* instance = nullptr;
    if (this) {
        instance = new ImageSpaceModifierInstanceForm(this, g_defaultIModDuration, a_strength, a_target);
        NiPointer<ImageSpaceModifierInstance> spInstance(instance);
        g_TES->modifiers.AddTail(spInstance);
    }
    return instance;
}
