// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf99790 NiParticleSystem::AddModifier
// CI hash: 0xf99790 ?AddModifier@NiParticleSystem@@QEAAXPEAVNiPSysModifier@@@Z
// Adapted bodies: NiParticleSystem::AddModifier, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c50000_7_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiParticleSystem_f99790.h"

// Puts a modifier behind those that run no later than it and gives it this system.
void NiParticleSystem::AddModifier(NiPSysModifier* a_modifier)
{
    ModifierItem* position = modifierList.head;
    if (!position) {
        modifierList.AddHead(a_modifier);
    } else {
        while (position && position->element->order <= a_modifier->order) {
            position = position->next;
        }
        if (position) {
            modifierList.InsertBefore(position, a_modifier);
        } else {
            modifierList.AddTail(a_modifier);
        }
    }
    a_modifier->SetSystemPointer(this);
}
