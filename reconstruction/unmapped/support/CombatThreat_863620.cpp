// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x863620 CombatThreat::InitFromRef
// CI hash: 0x863620 ?InitFromRef@CombatThreat@@QEAAXPEAVTESObjectREFR@@MMM@Z
// Adapted bodies: none
#include "CombatThreat_863620.h"

// Records where the threatening reference is and until when the threat counts; for a flame
// projectile also how far and how wide it reaches, for a cone projectile only how wide.
void CombatThreat::InitFromRef(TESObjectREFR* a_ref, float a_unk30, float a_unk34, float a_duration)
{
    formid = a_ref->formID;

    ObjectRefHandle refHandle;
    handle = *a_ref->CreateRefHandle(&refHandle);

    location.x = a_ref->location.x;
    location.y = a_ref->location.y;
    location.z = a_ref->location.z;
    angle.x = a_ref->angle.x;
    angle.y = a_ref->angle.y;
    angle.z = a_ref->angle.z;
    reach = 0.0f;
    spread = 0.0f;
    unk30 = a_unk30;
    unk34 = a_unk34;
    expireTime = g_currentAITime324430c + a_duration;

    UpdateThreat(a_ref);

    Projectile* projectile = a_ref->AsProjectile();
    if (projectile != nullptr) {
        source = projectile->shooter;
        if (projectile->IsFlameProjectile()) {
            reach = projectile->objectReference->range;
            spread = static_cast<FlameProjectile*>(projectile)->coneAngle;
        } else if (projectile->formType == FormType::ProjectileCone) {
            constexpr float kDegToRad = 0.017453292f;
            spread = projectile->objectReference->coneSpread * kDegToRad;
        }
    }
}
