// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing; the operand order of the fog-property test follows the FNV sibling cited here
// 0x40b950 Atmosphere::Update
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none; the test of the fog property keeps the operand order of the sibling body cited below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/atmosphere.cpp:283
#include "Atmosphere_40b950.h"

static inline void CopyColorA(NiColorA& a_dst, const NiColor& a_src)
{
    a_dst = NiColorA(a_src.red, a_src.green, a_src.blue, 1.0f);
}

void Atmosphere::Update(Sky* a_sky, float a_frameTime)
{
    if (!a_sky)
    {
        return;
    }

    if (Function14ec040(0) != fog)
    {
        Function14ec020(0, fog);
    }

    SkyObject::Function41a2f0(a_sky, a_frameTime);

    if (static_cast<std::uint32_t>(a_sky->mode - 2u) <= 1u)
    {
        if (!atmosphere)
        {
            return;
        }

        CopyColorA(g_skyColorUpper, a_sky->color108);
        CopyColorA(g_skyColorMiddle, a_sky->colorFC);
        CopyColorA(g_skyColorLower, a_sky->colorA8);
    }

    BSFogProperty* fogProp = fog;
    if (fogProp)
    {
        fogProp->flags = (a_sky->fogFar > a_sky->fogNear) ? (fogProp->flags | 1u) : (fogProp->flags & 0xFFFEu);

        if (updateFogDistance)
        {
            fog->SetDistance(a_sky->fogNear, a_sky->fogFar);
            fog->power = a_sky->fogPower;
            fog->clamp = a_sky->fogClamp;
        }

        fog->unk38 = a_sky->colorB4;
        fog->unk44 = a_sky->color138;
        fog->unk74 = a_sky->unk1A4;
        fog->SetUnk58(a_sky->unk19C, a_sky->unk1A0);
        fog->unk78 = a_sky->color174;
    }

    if (updateFogDistance)
    {
        float farDist = g_worldScene->VFunc62();
        NiCamera* cam = g_worldScene->camera;
        if (cam && g_sceneIsComplex == 0)
        {
            NiFrustum frustum = cam->viewFrustum;
            if (farDist != frustum.fFar)
            {
                frustum.fFar = farDist;
                cam->maxFarNearRatio = farDist / frustum.fNear;
                cam->SetViewFrustum(frustum);
            }
        }
    }
}
