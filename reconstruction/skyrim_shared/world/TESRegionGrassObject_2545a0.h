// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names; FNV sibling headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, sibling symbol-file names and member names from the CC0 FNV sibling only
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
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual ~TESRegionGrassObject();

    virtual void SetParentTexture(TESLandTexture* a_texture);

    TESGrass* pObject;          // 08
    TESLandTexture* pParent;    // 10
};
static_assert(sizeof(TESRegionGrassObject) == 0x18, "TESRegionGrassObject size");
