// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x447e00 BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius
// CI hash: 0x447e00 ??0BGSAIWorldLocationRefRadius@@QEAA@AEBV?$NiPointer@VTESObjectREFR@@@@MM@Z
// Adapted bodies: BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp (CC0-1.0)
#include "BGSAIWorldLocationRefRadius_447e00.h"

// Takes the reference and makes the radius, and the height, at least as large as the setting for its kind: a
// marker, a piece of furniture or anything else.
BGSAIWorldLocationRefRadius::BGSAIWorldLocationRefRadius(const NiPointer<TESObjectREFR>& a_ref, float a_radius, float a_height)
{
    a_ref->CreateRefHandle_2f60c0(&ref);
    radius = 0.0F;
    height = g_minHeight20a0298 > a_height ? g_minHeight20a0298 : a_height;
    if (a_ref->baseObject == g_form31df270 || a_ref->baseObject == g_form31df268) {
        radius = g_minMarkerRadius209f9e0 > a_radius ? g_minMarkerRadius209f9e0 : a_radius;
        angleTolerance = g_markerAngle20a0e50 * kDegreesToRadians;
        preferSoftPathing = true;
    } else if (a_ref->IsFurniture_2ffa40()) {
        radius = g_minFurnitureRadius209f9c8 > a_radius ? g_minFurnitureRadius209f9c8 : a_radius;
        angleTolerance = g_furnitureAngle20a0e38 * kDegreesToRadians;
        preferSoftPathing = g_minFurnitureRadius209f9c8 >= a_radius;
    } else {
        radius = g_minRadius20a0280 > a_radius ? g_minRadius20a0280 : a_radius;
        angleTolerance = g_angle20a0e98 * kDegreesToRadians;
        preferSoftPathing = g_minRadius20a0280 >= a_radius;
    }
}
