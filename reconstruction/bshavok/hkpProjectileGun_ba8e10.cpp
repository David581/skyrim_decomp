// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba8e10 hkpProjectileGun_ba8e10::destroyAgedProjectiles
// CI hash: 0xba8e10 ?destroyAgedProjectiles@hkpProjectileGun_ba8e10@@QEAAXM@Z
// Adapted bodies: none.
#include "hkpProjectileGun_ba8e10.h"

// Destroys every projectile that is older than a_time.
void hkpProjectileGun_ba8e10::destroyAgedProjectiles(float a_time)
{
    int count = projectiles._size;
    for (int i = 0; i < count; ++i) {
        hkpGunProjectile_ba8e10* projectile = projectiles._data[i];
        if (a_time >= projectile->age) {
            continue;
        }
        projectile->destroy();
    }
}
