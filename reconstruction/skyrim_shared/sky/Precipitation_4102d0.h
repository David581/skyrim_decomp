// Source exposure: mixed (binary-analysis of the pinned image, CrashLogger PDB names, community-headers, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Precipitation, Precipitation::occlusionData, Precipitation::currentPrecip, Precipitation::lastPrecip, Precipitation::lastCubeSize, Precipitation::currentParticleDensity, Precipitation::lastParticleDensity, OcclusionMapData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry, NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function touches
// NiRefObject::m_uiRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the name only
// NiRefObject::unk0C, OcclusionMapData::unk00, OcclusionMapData::unk08, OcclusionMapData::unk10, OcclusionMapData::unk18, OcclusionMapData::unk20, OcclusionMapData::unk28, OcclusionMapData::unk30, OcclusionMapData::unk38, OcclusionMapData::unk40, OcclusionMapData::unk48, OcclusionMapData::unk50, OcclusionMapData::unk58: STANDIN GUESS(low)
// NiPointer: from unmapped/support/NiPointer.h, labelled there
// Adapted bodies: none. The origin check reports NiRefObject::IncRefCount and NiRefObject::DecRefCount as similar to bodies cited below (sibling files, CC0-1.0); ours is a short form written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "unmapped/support/NiPointer.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Reference counts are shared between engine threads.
        _InterlockedIncrement(&m_uiRefCount);
    }

    void DecRefCount()
    {
        // Reference counts are shared between engine threads.
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// The mesh the rain or snow is drawn with; only its reference count is used here.
class BSGeometry : public NiRefObject {};

// The view from above that decides where rain and snow cannot fall.
class OcclusionMapData
{
public:
    ~OcclusionMapData();  // callee at 0x4101d0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};
static_assert(sizeof(OcclusionMapData) == 0x60, "OcclusionMapData size");

// The falling rain or snow of the current weather and of the one it fades from.
class Precipitation
{
public:
    Precipitation();
    virtual ~Precipitation();  // 00, compared: 0x4102d0 (scalar deleting destructor)

    alignas(0x10) OcclusionMapData occlusionData;  // 10
    NiPointer<BSGeometry> currentPrecip;           // 70
    NiPointer<BSGeometry> lastPrecip;              // 78
    float                 lastCubeSize;            // 80
    float                 currentParticleDensity;  // 84
    float                 lastParticleDensity;     // 88
};
static_assert(offsetof(Precipitation, occlusionData) == 0x10, "occlusionData offset");
static_assert(offsetof(Precipitation, currentPrecip) == 0x70, "currentPrecip offset");
static_assert(offsetof(Precipitation, lastParticleDensity) == 0x88, "lastParticleDensity offset");
static_assert(sizeof(Precipitation) == 0x90, "Precipitation size");
