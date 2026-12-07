// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x2665c0 BGSProjectile::ShotWeight2665c0
// Adapted bodies: none
#include "BGSProjectile_2665c0.h"

static float PerShot(const RangedData* a_ranged)
{
    return a_ranged ? a_ranged->unk04 : g_shotCount207b160;
}

static std::uint8_t ShotTotal(const RangedData* a_ranged)
{
    return a_ranged ? a_ranged->numProjectiles : g_shotMult207b170;
}

int BGSProjectile::ShotWeight2665c0(const TESObjectWEAP* a_weapon) const
{
    if (data.types == 4 || data.types == 8) {
        return 0;
    }
    if (a_weapon) {
        const RangedData* ranged = a_weapon->rangedData;
        return static_cast<int>(PerShot(ranged)) * ShotTotal(ranged) * 3;
    }
    return 5;
}
