// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x527fe0 TESWaterReflections::ctor_WithFlags
// CI hash: 0x527fe0 ??0TESWaterReflections@@QEAA@AEBUNiPlane@@PEAVBSWaterShaderMaterial@@GPEBD@Z
// Adapted bodies: none; the origin check reports NiRefObject::IncRefCount, NiPointer::~NiPointer, NiPointer::operator= and NiPoint3::operator= as similar to the sibling files cited below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#include "TESWaterReflections_527fe0.h"

#include <cstring>

TESWaterReflections::TESWaterReflections(
    const NiPlane& a_plane,
    BSWaterShaderMaterial* a_material,
    std::uint16_t a_flags,
    const char* a_texturePath)
    : flags(a_flags)
    , reflectPlane(a_plane)
    , cullingProcess(nullptr)
    , reflectionUpdateTimer(0.0f)
    , currentCubeMapFace(0)
{
    waterMaterial = a_material;
    waterMaterial->plane = reflectPlane;
    g_waterReflectionUnk3204038 = 0;
    activeThisFrame = false;

    if (TestBit(flags, 1))
    {
        NiPointer<NiSourceTexture> texture;
        if (RequestTexture(a_texturePath, texture, true, true, 3, false, false) == 0)
        {
            waterMaterial->staticReflectionTexture = texture._ptr;
            if (!waterMaterial->staticReflectionTexture._ptr)
            {
                SetFlag(2, false);
                if (TestBit(flags, 3))
                {
                    SetFlag(0x400, true);
                }
                else
                {
                    SetFlag(4, true);
                }
            }
        }
    }

    if (TestBit(flags, 2))
    {
        cubeMapSides[0].idx = 0;
        cubeMapSides[1].idx = 1;
        cubeMapSides[2].idx = 2;
        cubeMapSides[3].idx = 3;
        cubeMapSides[4].idx = 4;
        cubeMapSides[5].idx = 5;
    }
    else
    {
        std::memset(cubeMapSides, 0, sizeof(cubeMapSides));
    }
}
