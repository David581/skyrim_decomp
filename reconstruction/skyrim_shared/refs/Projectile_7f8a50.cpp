// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_9_f4.cpp:808
// 0x7f8a50 Projectile::Projectile
// CI hash: 0x7f8a50 ??0Projectile@@QEAA@AEBVLaunchData@@@Z
// Adapted bodies: Projectile::Projectile
#include "Projectile_7f8a50.h"

// The part of the count word of a reference that counts its holders; the rest belongs to its handle.
constexpr std::uint32_t kRefCountMask = 0x3FF;
// Flags of a projectile. The first is set for shooters other than the player that pass a test whose meaning is not known.
constexpr std::uint32_t kUnk19 = 1 << 19;
constexpr std::uint32_t kUseOrigin = 1 << 29;

// The handle of a reference; the null handle while nothing holds the reference.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && !(a_ref->refCount & kRefCountMask)) {
        return g_nullHandle;
    }
    return CreateRefHandle17e640(a_ref);
}

// The reference as an actor, or nothing when it is no actor.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    Actor* actor = nullptr;
    if (a_ref && a_ref->formType == FormType::ActorCharacter) {
        actor = static_cast<Actor*>(a_ref);
    }
    return actor;
}

// Makes a projectile as the launch data describes it: places and aims it and takes over the shooter, the weapon and
// the spell.
Projectile::Projectile(const LaunchData& a_launchData) :
    unkF0(0),
    movementDirection(g_zeroPoint331c458),
    velocity(g_zeroPoint331c458),
    clonePoolKey(nullptr),
    inventoryEntry(nullptr),
    explosion(nullptr),
    spell(a_launchData.spell),
    castingSource(a_launchData.castingSource),
    avEffect(nullptr),
    power(1.0f),
    speedMult(1.0f),
    age(0.0f),
    damage(0.0f),
    alpha(1.0f),
    explosionTimer(FLT_MAX),
    blinkTimer(0.0f),
    weaponSource(nullptr),
    ammoSource(nullptr),
    distanceMoved(0.0f),
    movementDelta(0.0f),
    scale(a_launchData.scale),
    flags(0),
    artRequested(false),
    animationsLoaded(false)
{
    Actor* const actor = AsActor(a_launchData.shooter);
    SetPosition(a_launchData.origin);
    SetRotationZ(a_launchData.angleZ);
    SetRotationX(a_launchData.angleX);
    SetRotationY(0.0f);
    range = a_launchData.projectileBase->GetRange();
    if (spell) {
        avEffect = spell->GetAVEffect();
    }
    shooter = GetRefHandle(a_launchData.shooter);
    SetObjectReference(a_launchData.projectileBase);
    if (a_launchData.weaponSource) {
        weaponSource = a_launchData.weaponSource;
        ammoSource = a_launchData.ammoSource;
        float condition = 1.0f;
        if (actor && actor->currentProcess && actor->currentProcess->GetCurrentWeapon(false)) {
            condition = actor->currentProcess->GetCurrentWeapon(false)->GetTemper();
        }
        damage = Function41e9b0(actor, a_launchData.weaponSource, a_launchData.ammoSource, condition, 1.0f, false);
        damage /= weaponSource->GetNumProjectiles();
    }
    followOffset.MakeIdentity();
    if (actor && actor->SlotE3() && actor != g_actor31df300) {
        flags |= kUnk19;
    }
    if (a_launchData.useOrigin) {
        flags |= kUseOrigin;
    } else {
        flags &= ~kUseOrigin;
    }
    SetInitialized(false);
}
