// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x52daa0 TESWaterSystem::ToggleWaterSplashes
// Adapted bodies: none; NiRefObject and NiPointer follow reconstruction/skyrim_shared/sky/SkyObject_41a320.h, and the origin check reports NiRefObject::IncRefCount and NiPointer::~NiPointer as similar to the sibling files cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
#include "TESWaterSystem_52daa0.h"

void TESWaterSystem::ToggleWaterSplashes(bool a_enable, float a_value)
{
    if (a_enable && a_value > 0.0f)
    {
        showProcedualWater = true;
    }
    else
    {
        if (!showProcedualWater)
        {
            return;
        }
        showProcedualWater = false;
        a_value = 0.0f;
    }

    for (std::uint32_t i = 0; i < waterObjects.size(); ++i)
    {
        TESWaterObject* obj = waterObjects[i];
        NiAVObject* ripple = (obj ? obj->waterRippleObject : NiPointer<NiAVObject>(nullptr));
        if (ripple)
        {
            if (!a_enable)
            {
                ripple->flags |= 1u;
            }
            else
            {
                ripple->flags &= ~1u;
            }
            float param = a_value;
            ripple->Function52e880(&param);
        }
    }
}
