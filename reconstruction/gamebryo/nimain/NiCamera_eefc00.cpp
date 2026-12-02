// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiTransform, NiMatrix3, NiPoint3, NiBound, NiFrustum, NiUpdateData, world, viewFrustum, minNearPlaneDist, maxFarNearRatio, rotate, translate, fNear, fFar: CRASHLOGGER_PDB(59818@2026.10.24)
// center, radius, UpdateWorldBound, UpdateWorldData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FitNearAndFarToBound: SYMBOLS(fo4-pdb)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xeefc00 NiCamera::FitNearAndFarToBound
// CI hash: 0xeefc00 ?FitNearAndFarToBound@NiCamera@@QEAA_NAEBUNiBound@@@Z
#include "NiCamera_eefc00.h"

// Adjusts the camera near and far clip planes to enclose the given bounding sphere.
bool NiCamera::FitNearAndFarToBound(const NiBound& bound)
{
    float dx = bound.center.x - world.translate.x;
    float dy = bound.center.y - world.translate.y;
    float dz = bound.center.z - world.translate.z;

    float dist = dy * world.rotate.entry[1][0] + dx * world.rotate.entry[0][0] + dz * world.rotate.entry[2][0];
    float farPlane = dist + bound.radius;
    if (farPlane <= 0.0f) {
        return false;
    }

    float nearPlane = dist - bound.radius;
    float minNear = farPlane / maxFarNearRatio;
    if (nearPlane < minNear) {
        nearPlane = minNear;
    }
    if (nearPlane < minNearPlaneDist) {
        nearPlane = minNearPlaneDist;
    }
    viewFrustum.fNear = nearPlane;
    viewFrustum.fFar = farPlane;

    NiUpdateData updateData{0.0f, 0};
    UpdateWorldData(&updateData);
    UpdateWorldBound();
    return true;
}
