// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x101a9e0 NiAVObject::CollectEmitterMeshes
// Cookbook: 0x101a9e0 36
// Adapted bodies: none known. NiPSysModifier::IsDerivedFrom in the header follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiRTTI.h:11 (MIT); that body was not opened.
#include "NiAVObject_101a9e0.h"

// Appends every mesh emitter's meshes, paired with their emitter, for this object and its subtree.
void NiAVObject::CollectEmitterMeshes(EmitterMeshPair* pairs, std::uint32_t* pairCount)
{
    if (AsParticlesGeom()) {
        ModifierLink* link = static_cast<NiParticleSystem*>(this)->modifierHead;
        while (link) {
            NiPSysModifier* const* slot = &link->modifier;
            link = link->nextLink;
            NiPSysModifier* modifier = *slot;
            if (modifier && modifier->IsDerivedFrom(&g_meshEmitterRtti331f3f8)) {
                NiPSysMeshEmitter* emitter = static_cast<NiPSysMeshEmitter*>(modifier);
                for (std::uint32_t i = 0; i < emitter->meshCount; ++i) {
                    pairs[*pairCount].emitter = emitter;
                    pairs[*pairCount].mesh = emitter->GetMeshAt(i);
                    ++*pairCount;
                }
            }
        }
    }

    if (AsNode()) {
        NiNode* node = static_cast<NiNode*>(this);
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            NiAVObject* child = node->childList[i];
            if (child) {
                child->CollectEmitterMeshes(pairs, pairCount);
            }
        }
    }
}
