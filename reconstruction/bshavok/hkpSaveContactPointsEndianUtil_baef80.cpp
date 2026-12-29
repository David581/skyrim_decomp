// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbaef80 hkpSaveContactPointsEndianUtil::swapEndianType
// CI hash: 0xbaef80 ?swapEndianType@hkpSaveContactPointsEndianUtil@@SAXPEAUhkpGskManifold@@@Z
// Adapted bodies: none.
#include "hkpSaveContactPointsEndianUtil_baef80.h"

// Changes the byte order of the contact point ids and of the vertex ids behind them.
void hkpSaveContactPointsEndianUtil::swapEndianType(hkpGskManifold* a_manifold)
{
    for (int i = 0; i < a_manifold->numContactPoints; ++i) {
        SwapEndian(a_manifold->contactPoints[i].id);
    }
    int numVerts = a_manifold->numVertsA + a_manifold->numVertsB;
    std::uint16_t* vertexIds = a_manifold->GetVertexIds();
    for (int i = 0; i < numVerts; ++i) {
        SwapEndian(*vertexIds);
        ++vertexIds;
    }
}
