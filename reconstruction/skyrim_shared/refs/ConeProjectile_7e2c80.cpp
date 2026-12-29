// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e2c80 ConeProjectile::Function7e2c80
// Adapted bodies: none; the storage of the hits comes with unmapped/support/hkpAllRayHitCollector_1061760.h
#include "ConeProjectile_7e2c80.h"

// Casts a ray and counts the references it hits, leaving out the shooter and a_ignored. True when there are none.
bool ConeProjectile::Function7e2c80(TESObjectREFR* a_ignored, bhkWorld* a_world, bhkPickData& a_pick)
{
    hkpAllRayHitTempCollector collector;
    a_pick.SetCollector(&collector);
    a_world->PickObject(a_pick);

    BSPointerHandle<TESObjectREFR>                                              shooterHandle(shooter);
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> shooterRef(shooterHandle);

    std::int32_t others = 0;
    for (std::int32_t i = 0; i < collector.hits._size; ++i) {
        if (NiAVObject* object = GetHitObject(collector.hits._data[i])) {
            NiPointer<TESObjectREFR> ref(FindReferenceFor3D(object));
            if (ref && ref != shooterRef && ref != a_ignored) {
                ++others;
            }
        }
    }
    return others == 0;
}
