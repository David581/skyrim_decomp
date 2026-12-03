// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x2a3dd0 TESImageSpaceModifier::Remove
// Adapted bodies: none; the list layout follows reconstruction/bscore/BSSimpleList_1d08f0.h, and the origin check reports NiPointer::NiPointer as similar to the sibling files cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
#include "TESImageSpaceModifier_2a3dd0.h"

void TESImageSpaceModifier::Remove()
{
    // the image tests this for null before it walks the list
    if (!this) {
        return;
    }
    auto* node = &g_TES->modifiers;
    while (node) {
        ImageSpaceModifierInstance* inst = node->m_item._ptr;
        if (inst && inst->IsForm() && inst->IsForm()->imod == this) {
            NiPointer<ImageSpaceModifierInstance> removeRef(inst);
            node->Remove(removeRef);
        } else {
            node = node->m_pkNext;
        }
    }
}
