// Near miss: 56.65% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c7ec0 TESObjectCELL::DrawCameraFrustum2c7ec0
// Adapted bodies: none known. The header's point scaling follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 (NiPoint3::operator*) (MIT); that body was not opened. It also resembles the sibling bodies cited in the header (CC0-1.0).
#include "include/2c7ec0/TESObjectCELL_2c7ec0.h"

// Hands the camera's position, view direction, up axis and depth range, in physics
// units, to the debug frustum hook.
void TESObjectCELL::DrawCameraFrustum2c7ec0(NiCamera* camera)
{
    if (!camera) {
        return;
    }
    const NiTransform& world = camera->world;
    hkVector4 upAxis(world.rotate.Column(1));
    hkVector4 eye(world.translate * kHavokScale);
    hkVector4 target(world.rotate.Column(0));
    // the view target is the eye moved one unit along the view axis
    target.quad = _mm_add_ps(target.quad, eye.quad);
    DrawDebugFrustum10824b0(eye, target, upAxis, camera->frustumData.fNear * kHavokScale,
                            camera->frustumData.fFar * kHavokScale, kDebugFrustumFov, g_cameraLabel17f696c);
}
