// Source exposure: mixed (image RTTI; community declarations; CrashLogger PDB names; Fallout 4 PDB names; Fallout 4 sibling decompilation read for names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Havok SDK source was used
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x404230 SpecificItemCollector::SpecificItemCollector
// CI hash: 0x404230 ??0SpecificItemCollector@@QEAA@HPEAVActor690be0@@@Z
// Adapted bodies: none
#include "SpecificItemCollector_404230.h"

// Starts with no hit. With an actor given, it takes over the actor's collision filter and lets the
// pick layer collide with the actor's layer as well as with the usual ones.
SpecificItemCollector::SpecificItemCollector(std::int32_t a_layer, Actor690be0* a_actor) :
    filter(0)
{
    if (a_actor) {
        const FilterInfo690be0 actorFilter = a_actor->GetCollisionFilterInfo();
        Init(actorFilter);

        const std::int32_t layer = a_layer >= kFirstCustomLayer ? a_layer : kDefaultLayer;
        const std::uint64_t layers = kBaseLayers | (std::uint64_t{ 1 } << (actorFilter.value & kLayerMask));
        SetLayerCollisions(layer, layers);
    }
}
