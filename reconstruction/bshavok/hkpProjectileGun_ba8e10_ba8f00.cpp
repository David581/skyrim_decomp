// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba8f00 hkpProjectileGun_ba8e10::updateProjectiles
// CI hash: 0xba8f00 ?updateProjectiles@hkpProjectileGun_ba8e10@@QEAAXM@Z
// Adapted bodies: none.
#include "hkpProjectileGun_ba8e10_ba8f00.h"

// Lets every projectile advance by a_deltaTime.
void hkpProjectileGun_ba8e10::updateProjectiles(float a_deltaTime)
{
    int count = projectiles._size;
    for (int i = 0; i < count; ++i) {
        projectiles._data[i]->update_ba88f0(a_deltaTime);
    }
}
