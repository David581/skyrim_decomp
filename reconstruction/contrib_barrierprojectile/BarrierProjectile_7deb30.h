// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through ConeProjectile_7e16e0.h, the sources named there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the base classes now come from the merged skyrim_shared/refs/ConeProjectile_7e16e0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_2_o2.cpp:1286 resembles BarrierProjectile::BarrierProjectile (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarrierProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// width, collisionData, CollisionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_launchData, a_width, kBarrierProjectileForm, g_barrierWidthScale: GUESS(low)
// TESForm, Projectile, LaunchData, BSTArray: from skyrim_shared/refs/ConeProjectile_7e16e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/ConeProjectile_7e16e0.h"

extern const float g_barrierWidthScale;

// A wall of magic that stays for a while.
class BarrierProjectile : public Projectile
{
public:
    struct CollisionData;

    static constexpr std::uint8_t kBarrierProjectileForm = 0x45;

    BarrierProjectile(const LaunchData& a_launchData, std::int32_t a_width);  // compared: 0x7deb30
    ~BarrierProjectile() override;

    float                   width;          // 1E0
    BSTArray<CollisionData> collisionData;  // 1E8
};
static_assert(offsetof(BarrierProjectile, width) == 0x1E0, "BarrierProjectile::width offset");
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "BarrierProjectile::collisionData offset");
static_assert(sizeof(BarrierProjectile) == 0x200, "BarrierProjectile size");
