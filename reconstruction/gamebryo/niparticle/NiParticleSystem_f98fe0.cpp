// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf98fe0 NiParticleSystem::LinkObject
// CI hash: 0xf98fe0 ?LinkObject@NiParticleSystem@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: NiParticleSystem::LinkObject, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c50000_7_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiParticleSystem_f98fe0.h"

// Reads the modifiers of the system and puts each one behind those that run no later than it.
void NiParticleSystem::LinkObject(NiStream& a_stream)
{
    NiParticles::LinkObject(a_stream);
    const std::uint32_t modifierCount = a_stream.GetNumberOfLinkIDs();
    for (std::uint32_t i = 0; i < modifierCount; ++i) {
        NiPSysModifier* modifier = reinterpret_cast<NiPSysModifier*>(a_stream.GetObjectFromLinkID());
        ModifierItem*   position = modifierList.head;
        if (!position) {
            modifierList.AddHead(modifier);
        } else {
            while (position) {
                if (position->element->order > modifier->order) {
                    modifierList.InsertBefore(position, modifier);
                    break;
                }
                position = position->next;
            }
            if (!position) {
                modifierList.AddTail(modifier);
            }
        }
        modifier->SetSystemPointer(this);
    }
}
