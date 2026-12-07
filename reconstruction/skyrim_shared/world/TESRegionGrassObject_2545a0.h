// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// TESRegionGrassObject: EXE_RTTI
// SetParentTexture: SYMBOLS(tesv-2013-map)
// pObject, pParent: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstdint>

class TESGrass;
class TESLandTexture;

class TESRegionGrassObject
{
public:
    virtual ~TESRegionGrassObject();

    virtual void SetParentTexture(TESLandTexture* a_texture);

    TESGrass* pObject;          // 08
    TESLandTexture* pParent;    // 10
};
static_assert(sizeof(TESRegionGrassObject) == 0x18, "TESRegionGrassObject size");
