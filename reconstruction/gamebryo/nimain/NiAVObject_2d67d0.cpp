// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: CC0-1.0
// 0x2d67d0 NiAVObject::RefreshParticlesInTree
// Adapted bodies: none
#include "NiAVObject_2d67d0.h"

void NiAVObject::RefreshParticlesInTree(NiAVObject* object)
{
    AutoMemContext context(0x42);
    if (!object) {
        return;
    }

    NiNode* node = object->AsNode();
    if (node) {
        const std::uint16_t count = node->childCount;
        for (std::uint16_t i = 0; i < count; ++i) {
            NiAVObject* child = node->childList[i];
            RefreshParticlesInTree(child);
        }
    } else {
        NiParticles* particles = object->AsParticlesGeom();
        if (particles) {
            NiUpdateData data{ g_updateTime219e5f0, 1 };
            particles->UpdateObjectUpwards(data);
        }
    }
}
