// Source exposure: mixed (community headers, CrashLogger PDB declarations; the pinned image listing).
// Code origin: original; the listing, community declarations and CrashLogger PDB declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5dafd0 ReferenceEffect::ReferenceEffect
// Cookbook: 0x5dafd0 31
// Adapted bodies: none
#include "ReferenceEffect_5dafd0.h"

#include <cfloat>

ReferenceEffect::ReferenceEffect() :
    BSTempEffect(nullptr, 0.0f),
    controller(nullptr),
    finished(false),
    ownController(false)
{
    lifetime = FLT_MAX;
}
