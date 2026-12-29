// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbaf000 hkpSaveContactPointsEndianUtil::swapEndianType
// CI hash: 0xbaf000 ?swapEndianType@hkpSaveContactPointsEndianUtil@@SAXPEAUhkpBoxBoxManifold@@@Z
// Adapted bodies: none.
#include "hkpSaveContactPointsEndianUtil_baf000.h"

// Changes the byte order of the contact point ids, the normal and the word at 0x24.
void hkpSaveContactPointsEndianUtil::swapEndianType(hkpBoxBoxManifold* a_manifold)
{
    for (int i = 0; i < a_manifold->numContactPoints; ++i) {
        SwapEndian(a_manifold->contactPoints[i].id);
    }
    SwapEndian(a_manifold->manifoldNormal);
    SwapEndian(a_manifold->unk24);
}
