// Source exposure: mixed (the pinned image listing; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c2330 NavMeshArray::Function4c2330
// CI hash: 0x4c2330 ?Function4c2330@NavMeshArray@@QEAA_NAEBUNiPoint3@@AEAV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: none
#include "NavMeshArray_4c2330.h"

// Hands out the first mesh that has a triangle for the point. The lock keeps the list as it is meanwhile.
bool NavMeshArray::Function4c2330(const NiPoint3& a_point, BSTSmartPointer<NavMesh>& a_returnNavMeshPtr)
{
    BSReadLockGuard guard(g_lock31ecc68);

    for (std::uint32_t i = 0; i < NavMeshes.QSize(); ++i) {
        if (NavMeshes[i]->Function11e3850(a_point)) {
            a_returnNavMeshPtr = NavMeshes[i];
            return true;
        }
    }
    return false;
}
