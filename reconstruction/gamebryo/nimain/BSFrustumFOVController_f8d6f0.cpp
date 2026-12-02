// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: TestBit (sibling similarity cited in header, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Recipe: reconstruction/recipes/o2-fpfast.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFrustumFOVController, NiCamera, NiUpdateData, NiFrustum, fLeft, fRight, fTop, fBottom, viewFrustum, Update: CRASHLOGGER_PDB(59818@2026.10.24)
// scaledTime, target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NeedsAlwaysUpdate, ApplyFrustum, ShouldSkipUpdate, fovInterpolator: GUESS(low)
// 0xf8d6f0 BSFrustumFOVController::Update
#include "BSFrustumFOVController_f8d6f0.h"

// Evaluates the FOV interpolator and updates the target camera's view frustum bounds.
void BSFrustumFOVController::Update(const NiUpdateData& data)
{
    if (ShouldSkipUpdate(data)) {
        if (!fovInterpolator || !fovInterpolator->methods->NeedsAlwaysUpdate(fovInterpolator)) {
            return;
        }
    }

    if (fovInterpolator) {
        float fov;
        if (fovInterpolator->methods->Update(fovInterpolator, scaledTime, target, fov)) {
            NiCamera* camera = static_cast<NiCamera*>(target);
            NiFrustum frustum = camera->viewFrustum;
            frustum.fLeft = -fov;
            frustum.fRight = fov;
            frustum.fTop = fov * 0.75f;
            frustum.fBottom = fov * -0.75f;
            camera->ApplyFrustum(frustum);
        }
    }
}
