// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpProjectileGun_ba8e10, destroyAgedProjectiles, updateProjectiles, addProjectile, hkpGunProjectile_ba8e10, addToWorld: SYMBOLS(tesv-2013-map); hkpProjectileGun and hkpGunProjectile there, the address suffixes are added here
// update, addReference, age, projectiles, world, unk00, unk20, a_time, a_deltaTime, a_projectile, a_world: GUESS(low)
// hknpGunProjectile, destroy: declared and labelled in the included hknpGunProjectile_ba87b0.h
// hkpProjectileGun_ba8e10: STANDIN GUESS(low); partial view
// unk08, unk10, unk18, unk28, unk30, unk38, unk40: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/hknpGunProjectile_ba87b0.h"
#include "hkArray.h"

class hkpWorld;

// A projectile with its age. The merged units of the three callees each know it by another placeholder type.
class hkpGunProjectile_ba8e10 : public hknpGunProjectile
{
public:
    void addReference_aa26b0();  // callee at 0xaa26b0, declared only
    void update_ba88f0(float a_deltaTime);  // callee at 0xba88f0, declared only
    void addToWorld_ba8850(hkpWorld* a_world);  // callee at 0xba8850, declared only

    std::uint64_t unk20;  // 20
    float         age;    // 28
};
static_assert(offsetof(hkpGunProjectile_ba8e10, age) == 0x28, "hkpGunProjectile_ba8e10::age offset");

// A partial view: the merged hkpProjectileGun_ba8c30.h has the array without its element type and no world.
class hkpProjectileGun_ba8e10
{
public:
    // Destroys every projectile that is older than a_time.
    void destroyAgedProjectiles(float a_time);  // compared: 0xba8e10
    // Lets every projectile advance by a_deltaTime.
    void updateProjectiles(float a_deltaTime);  // compared: 0xba8f00
    // Keeps a projectile and puts it into the world.
    void addProjectile(hkpGunProjectile_ba8e10* a_projectile);  // compared: 0xba8fe0

    std::uint64_t                     unk00;        // 00
    std::uint64_t                     unk08;        // 08
    std::uint64_t                     unk10;        // 10
    std::uint64_t                     unk18;        // 18
    std::uint64_t                     unk20;        // 20
    std::uint64_t                     unk28;        // 28
    std::uint64_t                     unk30;        // 30
    std::uint64_t                     unk38;        // 38
    std::uint64_t                     unk40;        // 40
    hkArray<hkpGunProjectile_ba8e10*> projectiles;  // 48
    hkpWorld*                         world;        // 58
};
static_assert(offsetof(hkpProjectileGun_ba8e10, projectiles) == 0x48, "hkpProjectileGun_ba8e10::projectiles offset");
