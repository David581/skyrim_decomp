// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xf99510 NiParticleSystem::Do_UpdateSystem
// CI hash: 0xf99510 ?Do_UpdateSystem@NiParticleSystem@@UEAAXM@Z
// Adapted bodies: NiParticleSystem::Do_UpdateSystem and NiParticleSystem::PerformSystemReset, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c50000_7_f2.cpp, revision ac7151ed, CC0-1.0.
#include "NiParticleSystem_f99510.h"

// Runs the modifiers for the time; an ancestor node is marked when the system became empty or stopped being empty.
void NiParticleSystem::Do_UpdateSystem(float a_time)
{
    NiPSysData* data = particleData;
    const std::int32_t previousRadius = modelBound.radiusBits;
    data->ResolveAddedParticles();
    if (resetSystem || lastUpdate > a_time) {
        PerformSystemReset(this);
        resetSystem = false;
    }
    if (lastUpdate == -FLT_MAX) {
        lastUpdate = a_time;
    }

    ModifierItem* item = modifierList.head;
    bool          keepGoing = true;
    modelBound.center = NiPoint3::ZERO;
    modelBound.radiusBits = 0;
    NiPoint3* positions = data->positions;
    NiColorA* colors = data->color;
    while (item && keepGoing) {
        const NiPointer<NiPSysModifier>& modifier = item->element;
        item = item->next;
        keepGoing = modifier->active ? modifier->Update(a_time, data, positions, nullptr, colors) : true;
    }

    const std::int32_t radius = modelBound.radiusBits;
    lastUpdate = a_time;
    if ((previousRadius == 0 && radius != 0) || (previousRadius != 0 && radius == 0)) {
        NiAVObject* ancestor = FindFadeNode(this);
        if (ancestor) {
            ancestor->flags |= 0x400000;
            ancestor->flags02 |= 0x20;
        }
    }
    AdjustParticleTotal(data->numVertices);
    if (g_particleUpdateCallback331f118) {
        g_particleUpdateCallback331f118(this);
    }
}
