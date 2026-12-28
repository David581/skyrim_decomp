// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5cd6b0 MagicCaster::FinishCast
// Adapted bodies: none
#include "MagicCaster_5cd6b0.h"

// Ends a cast: takes the projectile of an aimed concentration spell out of the world and resets the caster.
void MagicCaster::FinishCast()
{
    MagicItem* const spell = currentSpell;
    if (g_projectileManager21a36d0 && spell && spell->GetCastingType() == MagicSystem::CastingType::kConcentration &&
        spell->GetDelivery() == MagicSystem::Delivery::kAimed) {
        NiPointer<Projectile_804430> projectile;
        Projectile::LaunchData       launchData;
        launchData.shooter = GetCasterObjectReference(nullptr);
        const bool dualCasting = GetIsDualCasting();
        launchData.projectileBase = spell->GetAVEffect()->Function14b6a0(dualCasting);
        launchData.castingSource = static_cast<std::uint32_t>(GetCastingSource());
        ProjectileHandle handle;
        g_projectileManager21a36d0->FindHandle(launchData, handle);
        if (HandleManager5d0510_804430<Projectile_804430>::GetSmartPointer(handle, projectile) && projectile) {
            projectile->Kill();
        }
    }
    FinishCastImpl();
    currentSpell = nullptr;
    nextTargetUpdate = 0.0f;
    castingTimer = 0.0f;
    currentSpellCost = 1.0f;
    state = State::kNone;
    SetCurrentSpellImpl(nullptr);
    desiredTarget = g_invalidHandle219e55c;
    state = State::kNone;
    SetDualCasting(false);
}
