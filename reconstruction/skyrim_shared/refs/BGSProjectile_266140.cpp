// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x266140 BGSProjectile::CollidesWithSmallTransparentLayer
// CI hash: 0x266140 ?CollidesWithSmallTransparentLayer@BGSProjectile@@QEBA_NXZ
// Adapted bodies: BGSProjectile::CollidesWithSmallTransparentLayer, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_a_o2.cpp:1005 (CC0-1.0)
#include "BGSProjectile_266140.h"

// Grenades always collide with the small transparent layer; missiles do unless they are hitscan or pass through it.
bool BGSProjectile::CollidesWithSmallTransparentLayer() const
{
    bool collides = true;
    if (data.GetType() != BGSProjectileData::kGrenade &&
        (data.GetType() != BGSProjectileData::kMissile || data.IsHitScan() || data.PassesSmallTransparent())) {
        collides = false;
    }
    return collides;
}
