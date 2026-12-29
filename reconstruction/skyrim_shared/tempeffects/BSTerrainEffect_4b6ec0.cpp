// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b6ec0 BSTerrainEffect::BSTerrainEffect
// CI hash: 0x4b6ec0 ??0BSTerrainEffect@@QEAA@XZ
// Adapted bodies: BSTerrainEffect::BSTerrainEffect, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_a_f4.cpp (CC0-1.0)
#include "BSTerrainEffect_4b6ec0.h"

// Makes an effect without a model, a target or a cell, and lets it hear when the player is put somewhere else.
BSTerrainEffect::BSTerrainEffect() :
    BSTempEffect(nullptr, 0.0F),
    orientation(g_identityRotation331d790),
    position(g_originPoint20ced88),
    target(0),
    physicsGroup(0)
{
    g_player3230778->positionPlayerEventSource.AddEventSink(this);
}
