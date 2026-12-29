// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba8fe0 hkpProjectileGun_ba8e10::addProjectile
// CI hash: 0xba8fe0 ?addProjectile@hkpProjectileGun_ba8e10@@QEAAXPEAVhkpGunProjectile_ba8e10@@@Z
// Adapted bodies: none.
#include "hkpProjectileGun_ba8e10_ba8fe0.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Keeps a projectile and puts it into the world.
void hkpProjectileGun_ba8e10::addProjectile(hkpGunProjectile_ba8e10* a_projectile)
{
    a_projectile->addReference_aa26b0();
    hkArray<hkpGunProjectile_ba8e10*>& array = projectiles;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(hkpGunProjectile_ba8e10*));
    }
    array._data[array._size] = a_projectile;
    ++array._size;
    a_projectile->addToWorld_ba8850(world);
}
