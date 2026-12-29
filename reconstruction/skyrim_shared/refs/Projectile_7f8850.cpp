// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f8850 Projectile::Projectile
// CI hash: 0x7f8850 ??0Projectile@@QEAA@XZ
// Adapted bodies: Projectile::Projectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_9_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_9_f4.cpp:665
#include "Projectile_7f8850.h"

// Makes a projectile at rest with full power and speed, and hands it to the projectile manager.
Projectile::Projectile() :
    unkF0(0),
    movementDirection(g_zeroPoint331c458),
    velocity(g_zeroPoint331c458),
    clonePoolKey(nullptr),
    inventoryEntry(nullptr),
    explosion(nullptr),
    spell(nullptr),
    castingSource(kCastingSourceNone),
    avEffect(nullptr),
    power(1.0f),
    speedMult(1.0f),
    range(0.0f),
    age(0.0f),
    damage(0.0f),
    alpha(1.0f),
    explosionTimer(FLT_MAX),
    blinkTimer(0.0f),
    unk1B0(nullptr),
    weaponSource(nullptr),
    ammoSource(nullptr),
    distanceMoved(0.0f),
    movementDelta(0.0f),
    scale(1.0f),
    flags(0),
    artRequested(false),
    animationsLoaded(false)
{
    followOffset.MakeIdentity();
    StartManaging();
}
