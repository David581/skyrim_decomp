// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x52d410 TESWaterSystem::AddRipple
// Adapted bodies: none
#include "TESWaterSystem_52d410.h"

void TESWaterSystem::AddRipple(const NiPoint2& a_pos, float a_size)
{
    if (!g_enableRipples)
    {
        return;
    }

    PlayerRef* player = g_player;
    float dx = player->x - a_pos.x;
    float dy = player->y - a_pos.y;
    if ((dy * dy) + (dx * dx) > g_maxRippleDistance * g_maxRippleDistance)
    {
        return;
    }

    unkD4 = 0;

    NiPoint2 ripplepos;
    ripplepos.x = ((a_pos.x - g_player->x - g_gridOffset) * g_gridScale) - 0.5f;
    ripplepos.y = ((a_pos.y - g_player->y - g_gridOffset) * g_gridScale) - 0.5f;
    float fhalfSize = a_size * 0.5f;
    NiPoint2 plusPos = ripplepos;
    plusPos.x += fhalfSize;
    plusPos.y += fhalfSize;

    g_ripplePlusPoints.Add(plusPos);
    g_ripplePoints.Add(ripplepos);
}
