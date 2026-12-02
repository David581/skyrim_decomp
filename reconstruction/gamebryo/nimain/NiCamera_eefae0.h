// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// NiCamera, NiFrustum, viewFrustum, minNearPlaneDist, maxFarNearRatio, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho: CRASHLOGGER_PDB(59818@2026.10.24)
// SetViewFrustum, unrecovered000, unrecovered019: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include <cstddef>
#include <cstdint>

struct NiFrustum
{
    float fLeft;
    float fRight;
    float fTop;
    float fBottom;
    float fNear;
    float fFar;
    bool bOrtho;
    std::uint8_t unrecovered019[3];
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

class NiCamera
{
public:
    void SetViewFrustum(const NiFrustum& frustum);

    std::uint8_t unrecovered000[0x150];
    NiFrustum viewFrustum;
    float minNearPlaneDist;
    float maxFarNearRatio;
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
static_assert(offsetof(NiCamera, minNearPlaneDist) == 0x16C, "minNearPlaneDist offset");
static_assert(offsetof(NiCamera, maxFarNearRatio) == 0x170, "maxFarNearRatio offset");
