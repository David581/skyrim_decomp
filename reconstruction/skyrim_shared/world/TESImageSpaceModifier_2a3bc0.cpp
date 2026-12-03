// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a3bc0 TESImageSpaceModifier::ApplyFromMagic
// CI hash: 0x2a3bc0 ?ApplyFromMagic@TESImageSpaceModifier@@QEAAPEAVImageSpaceModifierInstanceForm@@MPEAVNiAVObject@@@Z
#include "TESImageSpaceModifier_2a3bc0.h"

// Starts an instance of this modifier unless one is already in the active list.
ImageSpaceModifierInstanceForm* TESImageSpaceModifier::ApplyFromMagic(float a_strength, NiAVObject* a_target)
{
    AutoMemContext context(0x21);
    ImageSpaceModifierInstanceForm* instance = nullptr;
    if (this) {
        bool alreadyActive = false;
        for (auto* node = &g_TES->modifiers; node; node = node->m_pkNext) {
            ImageSpaceModifierInstance* inst = node->m_item.get();
            if (inst && inst->IsForm() && inst->IsForm()->imod == this) {
                alreadyActive = true;
                break;
            }
        }

        if (!alreadyActive) {
            instance = new ImageSpaceModifierInstanceForm(this, g_defaultIModDuration, a_strength, a_target);
            NiPointer<ImageSpaceModifierInstance> spInstance(instance);
            g_TES->modifiers.AddTail(spInstance);
        }
    }
    return instance;
}
