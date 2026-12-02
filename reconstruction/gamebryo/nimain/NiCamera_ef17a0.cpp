// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiFrustum, NiUpdateData, UpdateProjection, viewFrustum, maxFarNearRatio, port, lodAdjust, fLeft, fRight, fTop, fBottom, fNear, fFar: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateUpwards: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xef17a0 NiCamera::UpdateProjection
#include "NiCamera_ef17a0.h"

#include <cmath>

// Rebuilds the camera frustum and viewport from field-of-view, clip distances, and render dimensions.
void NiCamera::UpdateProjection(
    float fov,
    float nearDist,
    float farDist,
    std::uint32_t width,
    std::uint32_t height,
    bool ignoreAspectScale,
    bool updateLod,
    float baseFov)
{
    constexpr float kHalfDegToRad = 0.0087266462f;
    constexpr float kReferenceAspect = 9.0f / 16.0f;

    float halfRad = fov * kHalfDegToRad;
    NiFrustum frustum(false);
    port = NiRect<float>{0.0f, 1.0f, 1.0f, 0.0f};
    frustum.fNear = nearDist;
    frustum.fFar = farDist;
    maxFarNearRatio = farDist / nearDist;

    float aspect = ((port.top - port.bottom) * static_cast<float>(height)) /
                   ((port.right - port.left) * static_cast<float>(width));
    float scale = ignoreAspectScale ? 1.0f : (kReferenceAspect / aspect);

    float halfTan = std::tanf(halfRad);
    frustum.fLeft = -(halfTan * scale);
    frustum.fRight = halfTan * scale;
    frustum.fBottom = -(halfTan * aspect * scale);
    frustum.fTop = halfTan * aspect * scale;
    viewFrustum = frustum;

    NiUpdateData updateData{0.0f, 0};
    UpdateUpwards(updateData);

    if (updateLod) {
        lodAdjust = fov / baseFov;
    }
}
