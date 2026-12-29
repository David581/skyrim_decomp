// CI hash: 0x31aa90 ?GetCollisionLayerFromIndex@BGSCollisionLayer@@SAPEAV1@I@Z
// Source exposure: mixed (community headers; sibling symbol names; Fallout 4 sibling, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31aa90 BGSCollisionLayer::GetCollisionLayerFromIndex
// Adapted bodies: none
#include "BGSCollisionLayer_31aa90.h"

// Looks up a registered collision layer by its numeric collision index.
BGSCollisionLayer* BGSCollisionLayer::GetCollisionLayerFromIndex(std::uint32_t a_index)
{
    BGSCollisionLayer* result = nullptr;
    collisionLayerTable.Find(a_index, result);
    return result;
}
